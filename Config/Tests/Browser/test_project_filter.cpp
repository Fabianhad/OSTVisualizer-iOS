// Projects filter of the project browser (Windows 831c1d6b). The Windows rule lives in
// ost_visualizer/presentation/components/project_filter.py (ProjectFilter.matches, the Project Name box) and
// project_tree_view.py (apply_filter, _show_filter_status); Core/Domain/ProjectFilter.hpp is the platform independent copy the
// iOS Projects screen calls. iOS has the Project Name box only: its browser does not load the job number, the estimator or the
// job status of a bid, so the other three Windows filters have nothing to compare.
// Windows oracle:
//   tests/presentation/components/test_project_filter.py::ProjectFilterTests (every test that uses the name box)
//   tests/presentation/components/test_project_tree_view.py (the filter status texts, groups shown when a child matches)
#include "TestHarness.hpp"

#include "Domain/DatabaseHierarchy.hpp"
#include "Domain/ProjectFilter.hpp"

#include <string>
#include <vector>

using ost_domain::BidSummary;
using ost_domain::DatabaseHierarchy;
using ost_domain::FolderGroup;
using ost_domain::ProjectFilterResult;

namespace
{
    BidSummary bid(const std::string &uid, const std::string &name, const std::string &folder_uid = "")
    {
        BidSummary b;
        b.bid_uid = uid;
        b.name = name;
        b.folder_uid = folder_uid;
        return b;
    }

    FolderGroup folder(const std::string &uid, const std::string &name, std::vector<BidSummary> bids)
    {
        FolderGroup g;
        g.folder.uid = uid;
        g.folder.name = name;
        g.bids = std::move(bids);
        return g;
    }

    // Deleted Bids (empty), Marriott (2 bids), an empty folder, Schools (3 bids), 2 orphans: 7 bids.
    DatabaseHierarchy sample()
    {
        DatabaseHierarchy h;
        h.folders.push_back(folder("1", "Deleted Bids", {}));
        h.folders.push_back(folder("5", "Marriott", {bid("10", "Tower A", "5"), bid("11", "Parking", "5")}));
        h.folders.push_back(folder("6", "Empty", {}));
        h.folders.push_back(
            folder("7", "Schools", {bid("20", "Hospital wing", "7"), bid("21", "", "7"), bid("22", "Tower B", "7")}));
        h.orphan_bids.push_back(bid("30", "Hospital"));
        h.orphan_bids.push_back(bid("31", "Bridge"));
        return h;
    }

    // "5:10,11 7:20 | 30" = the folders shown with their bids, then the orphans.
    std::string shape(const DatabaseHierarchy &h, const ProjectFilterResult &r)
    {
        std::string out;
        for (const auto &f : r.folders)
        {
            if (!out.empty())
                out += ' ';
            out += h.folders[f.folder_index].folder.uid + ":";
            for (size_t i = 0; i < f.bid_indices.size(); ++i)
                out += (i ? "," : "") + h.folders[f.folder_index].bids[f.bid_indices[i]].bid_uid;
        }
        out += " |";
        for (const size_t i : r.orphan_bid_indices)
            out += " " + h.orphan_bids[i].bid_uid;
        return out;
    }

    bool matches(const std::string &filter, const std::string &bid_name, const std::string &folder_name = "")
    {
        return ost_domain::project_filter_matches(filter, bid_name, folder_name);
    }
} // namespace

// ---------------------------------------------------------------------------------------------------------------
// the matching rule (ProjectFilter.matches, the name box)
// ---------------------------------------------------------------------------------------------------------------

// Port of test_an_empty_filter_is_inactive_and_matches_everything.
TEST(ProjectFilter, AnEmptyFilterIsInactiveAndMatchesEverything)
{
    CHECK_FALSE(ost_domain::project_filter_is_active(""));
    CHECK(matches("", "Hospital"));
    CHECK(matches("", ""));
}

// Port of test_text_filters_match_case_insensitive_parts_and_combine_with_and (the name box).
TEST(ProjectFilter, TheTextMatchesAPartOfTheNameWithoutCase)
{
    CHECK(ost_domain::project_filter_is_active("hosp"));
    CHECK(matches("hosp", "Hospital"));
    CHECK(matches("PITAL", "Hospital"));
    CHECK(matches("Hospital", "Hospital"));
    CHECK_FALSE(matches("school", "Hospital"));
    CHECK_FALSE(matches("hospitals", "Hospital"));
}

// Port of test_surrounding_spaces_in_the_filter_are_ignored.
TEST(ProjectFilter, SurroundingSpacesInTheFilterAreIgnored)
{
    CHECK(matches("  hosp  ", "Hospital"));
    CHECK(matches("\thosp\n", "Hospital"));
    CHECK_FALSE(ost_domain::project_filter_is_active("   "));
    CHECK_FALSE(ost_domain::project_filter_is_active(" \t\n\xC2\xA0\xE2\x80\x83")); // no-break space, em space: str.strip() removes them
    CHECK(matches("   ", "Hospital"));
    // the name is NOT stripped: Windows compares the filter with the name as it is
    CHECK(matches("l w", "Hospital wing"));
    CHECK_FALSE(matches("hospital  wing", "Hospital wing"));
}

// The whole text is ONE part: Windows does not split the filter into words.
TEST(ProjectFilter, SeveralWordsAreOnePartInTheTypedOrder)
{
    CHECK(matches("hospital wing", "New Hospital Wing 2"));
    CHECK_FALSE(matches("wing hospital", "New Hospital Wing 2"));
    CHECK_FALSE(matches("new wing", "New Hospital Wing 2"));
    // the bid name and the folder name are compared one by one, never joined
    CHECK_FALSE(matches("marriott tower", "Tower A", "Marriott"));
}

// Port of test_regex_and_special_characters_are_plain_text.
TEST(ProjectFilter, RegexAndSpecialCharactersArePlainText)
{
    const std::string name = "Lot 4 (a+b) [phase] .*";
    CHECK(matches("(a+b)", name));
    CHECK(matches("[phase] .*", name));
    CHECK_FALSE(matches(".*z", name));
    CHECK_FALSE(matches("lot.4", name));
    CHECK(matches("51\\x", "25-051\\x"));
    CHECK(matches("%", "100% CD"));
    CHECK_FALSE(matches("%", "Hospital"));
    CHECK_FALSE(matches("_", "Hospital"));
    CHECK(matches("'\"", "Joe's \"big\" job'\""));
    CHECK_FALSE(matches("*", "Hospital"));
    CHECK_FALSE(matches("?", "Hospital"));
}

// Port of test_unicode_matches_without_case: str.casefold() on both sides.
TEST(ProjectFilter, UnicodeMatchesWithoutCase)
{
    const std::string name = "\xC3\x89" "cole Stra\xC3\x9F" "e \xE2\x85\xA3"; // E acute "cole Stra" sharp s "e " roman numeral four
    CHECK(matches("\xC3\xA9" "cole", name));                                   // e acute "cole"
    CHECK(matches("STRASSE", name));
    CHECK(matches("stra\xC3\x9F" "e", "STRASSE 5")); // sharp s folds to "ss" on both sides
    CHECK(matches("\xE2\x85\xB3", name));            // U+2173 small roman numeral four folds like U+2163
    CHECK(matches("\xCE\xA3\xCE\x91\xCE\xA3", "\xCF\x83\xCE\xB1\xCF\x82")); // Greek capitals sigma alpha sigma and small sigma alpha final sigma: both sigmas fold to the small sigma
    CHECK(matches("\xD0\xBC\xD0\xBE\xD1\x81\xD1\x82", "\xD0\x9C\xD0\x9E\xD0\xA1\xD0\xA2 2")); // Cyrillic small letters in capitals
}

// Windows folds case only: an accent is part of the letter (no accent folding, no Unicode normalisation).
TEST(ProjectFilter, AccentsAreNotFolded)
{
    const std::string ecole = "\xC3\x89" "cole"; // E acute "cole", precomposed
    CHECK_FALSE(matches("ecole", ecole));
    CHECK_FALSE(matches("\xC3\xA9" "cole", "Ecole"));
    CHECK(matches("cole", ecole));
    // "E" + combining acute (decomposed) is another sequence of code points than the precomposed letter
    CHECK_FALSE(matches("\xC3\xA9" "cole", "E\xCC\x81" "cole"));
    CHECK(matches("e\xCC\x81" "cole", "E\xCC\x81" "cole"));
    CHECK(matches("ecole", "Ecole"));
}

// Port of test_the_project_folder_name_also_matches_the_name_filter.
TEST(ProjectFilter, TheFolderNameAlsoMatches)
{
    CHECK(matches("marri", "Bid 1", "Marriott"));
    CHECK(matches("bid", "Bid 1", "Marriott"));
    CHECK_FALSE(matches("hilton", "Bid 1", "Marriott"));
    CHECK_FALSE(matches("marri", "Bid 1", ""));
}

// Text that is not valid UTF-8 is compared byte for byte (py_casefold passes it through) and never crashes.
TEST(ProjectFilter, TextThatIsNotUtf8IsComparedAsItIs)
{
    const std::string broken = "ab\xFF\xFE" "cd";
    CHECK(matches("\xFF\xFE", broken));
    CHECK(matches("AB", broken));
    CHECK_FALSE(matches("\xFE\xFF", broken));
    CHECK(matches(std::string("a\0b", 3), std::string("xa\0by", 5)));
}

// ---------------------------------------------------------------------------------------------------------------
// the list that is shown (project_tree_view.apply_filter)
// ---------------------------------------------------------------------------------------------------------------

TEST(ProjectFilterList, WithoutAFilterEveryFolderAndBidIsShownInTheLoadedOrder)
{
    const DatabaseHierarchy h = sample();
    for (const char *text : {"", "   ", "\t"})
    {
        SCOPED_CONTEXT(std::string("filter [") + text + "]");
        const ProjectFilterResult r = ost_domain::filter_hierarchy(h, text);
        CHECK_FALSE(r.active);
        CHECK_STR_EQ(shape(h, r), "1: 5:10,11 6: 7:20,21,22 | 30 31");
        CHECK_EQ(r.shown, static_cast<size_t>(7));
        CHECK_EQ(r.total, static_cast<size_t>(7));
        CHECK_STR_EQ(ost_domain::project_filter_status_text(r), "");
    }
}

// apply_filter: a bid is shown when it matches, a folder when one of its bids is shown; the order of both stays.
TEST(ProjectFilterList, AFolderIsShownWhenOneOfItsBidsMatches)
{
    const DatabaseHierarchy h = sample();
    const ProjectFilterResult r = ost_domain::filter_hierarchy(h, "tower");
    CHECK(r.active);
    CHECK_STR_EQ(shape(h, r), "5:10 7:22 |");
    CHECK_EQ(r.shown, static_cast<size_t>(2));
    CHECK_EQ(r.total, static_cast<size_t>(7));
    CHECK_STR_EQ(ost_domain::project_filter_status_text(r), "2 of 7 projects");
}

TEST(ProjectFilterList, AFolderNameThatMatchesShowsAllItsBids)
{
    const DatabaseHierarchy h = sample();
    const ProjectFilterResult r = ost_domain::filter_hierarchy(h, "SCHOOL");
    CHECK_STR_EQ(shape(h, r), "7:20,21,22 |");
    CHECK_STR_EQ(ost_domain::project_filter_status_text(r), "3 of 7 projects");
}

// An empty folder has no bid to show, so an active filter hides it even when its own name matches (apply_filter: any(children)).
TEST(ProjectFilterList, AnEmptyFolderIsHiddenWhileAFilterIsActive)
{
    const DatabaseHierarchy h = sample();
    CHECK_STR_EQ(shape(h, ost_domain::filter_hierarchy(h, "empty")), " |");
    CHECK_STR_EQ(shape(h, ost_domain::filter_hierarchy(h, "deleted")), " |");
}

TEST(ProjectFilterList, OrphanBidsAreFilteredByTheirOwnNameOnly)
{
    const DatabaseHierarchy h = sample();
    const ProjectFilterResult r = ost_domain::filter_hierarchy(h, "hospital");
    CHECK_STR_EQ(shape(h, r), "7:20 | 30");
    CHECK_STR_EQ(ost_domain::project_filter_status_text(r), "2 of 7 projects");
    CHECK_STR_EQ(shape(h, ost_domain::filter_hierarchy(h, "bridge")), " | 31");
}

// The name that is compared is the name that is shown: an empty bid name shows "Bid <uid>", an empty folder name "Project <uid>"
// (BRW-21; Windows: bid.name or "Bid {uid}", the text of the parent row).
TEST(ProjectFilterList, TheShownNameIsCompared)
{
    DatabaseHierarchy h = sample();
    CHECK_STR_EQ(shape(h, ost_domain::filter_hierarchy(h, "bid 21")), "7:21 |");
    CHECK_STR_EQ(shape(h, ost_domain::filter_hierarchy(h, "bid")), "7:21 |");
    h.folders[1].folder.name = "";
    CHECK_STR_EQ(shape(h, ost_domain::filter_hierarchy(h, "project 5")), "5:10,11 |");
}

TEST(ProjectFilterList, NoMatchShowsNothingAndTheWindowsSentence)
{
    const DatabaseHierarchy h = sample();
    const ProjectFilterResult r = ost_domain::filter_hierarchy(h, "zzz");
    CHECK(r.active);
    CHECK(r.folders.empty());
    CHECK(r.orphan_bid_indices.empty());
    CHECK_EQ(r.shown, static_cast<size_t>(0));
    CHECK_EQ(r.total, static_cast<size_t>(7));
    CHECK_STR_EQ(ost_domain::project_filter_status_text(r), "No projects match the filters.");
    CHECK_STR_EQ(ost_domain::PROJECT_FILTER_NO_MATCH_MESSAGE, "No projects match the filters.");
}

// _show_filter_status: "{shown} of 1 project" for a list of one bid, "{shown} of {total} projects" otherwise.
TEST(ProjectFilterList, StatusTextCountsTheBids)
{
    DatabaseHierarchy one;
    one.orphan_bids.push_back(bid("1", "Hospital"));
    CHECK_STR_EQ(ost_domain::project_filter_status_text(ost_domain::filter_hierarchy(one, "hosp")), "1 of 1 project");
    CHECK_STR_EQ(ost_domain::project_filter_status_text(ost_domain::filter_hierarchy(one, "x")),
                 "No projects match the filters.");
    DatabaseHierarchy none;
    CHECK_STR_EQ(ost_domain::project_filter_status_text(ost_domain::filter_hierarchy(none, "x")),
                 "No projects match the filters.");
    CHECK_STR_EQ(ost_domain::project_filter_status_text(ost_domain::filter_hierarchy(none, "")), "");
    const DatabaseHierarchy h = sample();
    CHECK_STR_EQ(ost_domain::project_filter_status_text(ost_domain::filter_hierarchy(h, "o")), "6 of 7 projects");
    CHECK_STR_EQ(ost_domain::project_filter_status_text(ost_domain::filter_hierarchy(h, "bridge")), "1 of 7 projects");
}

// Filtering reads the list and changes nothing in it; the same input gives the same output.
TEST(ProjectFilterList, FilteringKeepsTheLoadedListAndIsRepeatable)
{
    const DatabaseHierarchy h = sample();
    const ProjectFilterResult a = ost_domain::filter_hierarchy(h, "tower");
    const ProjectFilterResult b = ost_domain::filter_hierarchy(h, "  TOWER ");
    CHECK_STR_EQ(shape(h, a), shape(h, b));
    CHECK_STR_EQ(shape(h, ost_domain::filter_hierarchy(h, "")), "1: 5:10,11 6: 7:20,21,22 | 30 31");
    CHECK_EQ(h.folders.size(), static_cast<size_t>(4));
    CHECK_STR_EQ(h.folders[3].bids[1].name, "");
}

// The order of a long list stays the loaded order (bids with the same name included), and the indices grow strictly.
TEST(ProjectFilterList, AVeryLongListKeepsItsOrder)
{
    DatabaseHierarchy h;
    const size_t folders = 200, bids_per_folder = 250; // 50000 bids + 5000 orphans
    for (size_t f = 0; f < folders; ++f)
    {
        FolderGroup g;
        g.folder.uid = std::to_string(100 + f);
        g.folder.name = "Folder " + std::to_string(f);
        for (size_t b = 0; b < bids_per_folder; ++b)
        {
            const size_t n = f * bids_per_folder + b;
            g.bids.push_back(bid(std::to_string(n), n % 7 == 0 ? "Same name" : "Job " + std::to_string(n), g.folder.uid));
        }
        h.folders.push_back(std::move(g));
    }
    for (size_t n = 0; n < 5000; ++n)
        h.orphan_bids.push_back(bid("o" + std::to_string(n), n % 5 == 0 ? "SAME NAME" : "Other"));

    const ProjectFilterResult r = ost_domain::filter_hierarchy(h, "same name");
    CHECK_EQ(r.total, static_cast<size_t>(55000));
    size_t shown = 0;
    bool ordered = true, right_ones = true;
    size_t last_folder = 0;
    for (size_t i = 0; i < r.folders.size(); ++i)
    {
        const auto &f = r.folders[i];
        if (i > 0 && f.folder_index <= last_folder)
            ordered = false;
        last_folder = f.folder_index;
        for (size_t k = 0; k < f.bid_indices.size(); ++k)
        {
            if (k > 0 && f.bid_indices[k] <= f.bid_indices[k - 1])
                ordered = false;
            if ((f.folder_index * bids_per_folder + f.bid_indices[k]) % 7 != 0)
                right_ones = false;
        }
        shown += f.bid_indices.size();
    }
    for (size_t k = 0; k < r.orphan_bid_indices.size(); ++k)
    {
        if (k > 0 && r.orphan_bid_indices[k] <= r.orphan_bid_indices[k - 1])
            ordered = false;
        if (r.orphan_bid_indices[k] % 5 != 0)
            right_ones = false;
    }
    CHECK(ordered);
    CHECK(right_ones);
    CHECK_EQ(r.folders.size(), folders);
    CHECK_EQ(shown, static_cast<size_t>(7143)); // multiples of 7 below 50000
    CHECK_EQ(r.orphan_bid_indices.size(), static_cast<size_t>(1000));
    CHECK_EQ(r.shown, static_cast<size_t>(8143));
    CHECK_STR_EQ(ost_domain::project_filter_status_text(r), "8143 of 55000 projects");

    // a folder name that matches shows the whole folder, in order
    const ProjectFilterResult one = ost_domain::filter_hierarchy(h, "folder 199");
    REQUIRE_EQ(one.folders.size(), static_cast<size_t>(1));
    CHECK_EQ(one.folders[0].folder_index, static_cast<size_t>(199));
    CHECK_EQ(one.folders[0].bid_indices.size(), bids_per_folder);
    CHECK_EQ(one.folders[0].bid_indices.front(), static_cast<size_t>(0));
    CHECK_EQ(one.folders[0].bid_indices.back(), bids_per_folder - 1);
}

// A very long filter text and a very long name.
TEST(ProjectFilterList, VeryLongTextIsCompared)
{
    const std::string long_name = std::string(100000, 'a') + "Needle" + std::string(100000, 'b');
    CHECK(matches("aNEEDLEb", long_name));
    CHECK_FALSE(matches(std::string(300000, 'a'), long_name));
    CHECK(matches(std::string(100000, 'A'), long_name));
}

// ---------------------------------------------------------------------------------------------------------------
// what the screen needs besides the list
// ---------------------------------------------------------------------------------------------------------------

// project_filter_bar.py: DEBOUNCE_MS = 200; the texts of the Project Name box (presentation/texts.py).
TEST(ProjectFilterUi, TextsAndDelayAreTheWindowsOnes)
{
    CHECK_EQ(ost_domain::PROJECT_FILTER_DEBOUNCE_MS, 200);
    CHECK_STR_EQ(ost_domain::PROJECT_FILTER_LABEL_PROJECT_NAME, "Project Name");
    CHECK_STR_EQ(ost_domain::PROJECT_FILTER_TOOLTIP_PROJECT_NAME,
                 "Show projects whose name or project folder contains this text.");
}

// apply_filter expands every group that has a shown child and _restore_expanded_nodes puts the earlier state back when the filter
// clears. The screen keeps the set of expanded folder UIDs; these two functions are that rule.
TEST(ProjectFilterUi, FoldersWithAMatchAreExpandedAndTheEarlierStateComesBack)
{
    const DatabaseHierarchy h = sample();
    ost_domain::ProjectFilterExpansion state;
    std::vector<std::string> expanded = {"6"};

    // first filter: the state before it is remembered, the shown folders are expanded
    expanded = ost_domain::expansion_for_filter(state, expanded, h, ost_domain::filter_hierarchy(h, "tower"));
    CHECK(expanded == (std::vector<std::string>{"6", "5", "7"}));
    // the user collapses 5 while the filter is active; the next filter text expands the shown folders again
    expanded = {"6", "7"};
    expanded = ost_domain::expansion_for_filter(state, expanded, h, ost_domain::filter_hierarchy(h, "parking"));
    CHECK(expanded == (std::vector<std::string>{"6", "7", "5"}));
    // filter cleared: the state from before the first filter
    expanded = ost_domain::expansion_for_filter(state, expanded, h, ost_domain::filter_hierarchy(h, ""));
    CHECK(expanded == (std::vector<std::string>{"6"}));
    // without a filter nothing is touched
    expanded = {"7"};
    expanded = ost_domain::expansion_for_filter(state, expanded, h, ost_domain::filter_hierarchy(h, "  "));
    CHECK(expanded == (std::vector<std::string>{"7"}));
    // a filter without a match expands nothing and still restores afterwards
    expanded = ost_domain::expansion_for_filter(state, expanded, h, ost_domain::filter_hierarchy(h, "zzz"));
    CHECK(expanded == (std::vector<std::string>{"7"}));
    expanded = ost_domain::expansion_for_filter(state, expanded, h, ost_domain::filter_hierarchy(h, ""));
    CHECK(expanded == (std::vector<std::string>{"7"}));
}
