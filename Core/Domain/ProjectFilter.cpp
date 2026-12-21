#include "ProjectFilter.hpp"
#include "BrowserRules.hpp"
#include "../Import/TextRules.hpp"

#include <algorithm>

namespace ost_domain
{
    namespace
    {
        // The filter text as it is compared: str.strip().casefold(). Empty = the filter is not active.
        std::string folded_needle(const std::string &filter_text)
        {
            return ost_import::text_rules::py_casefold(ost_import::text_rules::py_strip(filter_text));
        }

        bool contains_folded(const std::string &name, const std::string &needle)
        {
            return ost_import::text_rules::py_casefold(name).find(needle) != std::string::npos;
        }
    } // namespace

    bool project_filter_is_active(const std::string &filter_text)
    {
        return !ost_import::text_rules::py_strip(filter_text).empty();
    }

    bool project_filter_matches(const std::string &filter_text, const std::string &bid_name, const std::string &folder_name)
    {
        const std::string needle = folded_needle(filter_text);
        if (needle.empty())
            return true;
        return contains_folded(bid_name, needle) || contains_folded(folder_name, needle);
    }

    ProjectFilterResult filter_hierarchy(const DatabaseHierarchy &hierarchy, const std::string &filter_text)
    {
        ProjectFilterResult result;
        result.active = project_filter_is_active(filter_text);
        const std::string needle = result.active ? folded_needle(filter_text) : std::string();

        for (size_t fi = 0; fi < hierarchy.folders.size(); ++fi)
        {
            const FolderGroup &group = hierarchy.folders[fi];
            result.total += group.bids.size();
            FilteredFolder shown;
            shown.folder_index = fi;
            // The folder name is the same for every bid of the folder: fold it once.
            const bool folder_matches =
                !result.active || contains_folded(display_name_for_folder(group.folder.uid, group.folder.name), needle);
            for (size_t bi = 0; bi < group.bids.size(); ++bi)
            {
                const BidSummary &bid = group.bids[bi];
                if (folder_matches || contains_folded(display_name_for_bid(bid.bid_uid, bid.name), needle))
                    shown.bid_indices.push_back(bi);
            }
            if (result.active && shown.bid_indices.empty())
                continue;
            result.shown += shown.bid_indices.size();
            result.folders.push_back(std::move(shown));
        }

        result.total += hierarchy.orphan_bids.size();
        for (size_t bi = 0; bi < hierarchy.orphan_bids.size(); ++bi)
        {
            const BidSummary &bid = hierarchy.orphan_bids[bi];
            if (!result.active || contains_folded(display_name_for_bid(bid.bid_uid, bid.name), needle))
                result.orphan_bid_indices.push_back(bi);
        }
        result.shown += result.orphan_bid_indices.size();
        return result;
    }

    std::string project_filter_status_text(const ProjectFilterResult &result)
    {
        if (!result.active)
            return std::string();
        if (result.shown == 0)
            return PROJECT_FILTER_NO_MATCH_MESSAGE;
        if (result.total == 1)
            return std::to_string(result.shown) + " of 1 project";
        return std::to_string(result.shown) + " of " + std::to_string(result.total) + " projects";
    }

    std::vector<std::string> expansion_for_filter(ProjectFilterExpansion &state, const std::vector<std::string> &expanded,
                                                  const DatabaseHierarchy &hierarchy, const ProjectFilterResult &result)
    {
        if (!result.active)
        {
            if (!state.filter_was_active)
                return expanded;
            state.filter_was_active = false;
            std::vector<std::string> before;
            before.swap(state.before_filter);
            return before;
        }
        if (!state.filter_was_active)
        {
            state.filter_was_active = true;
            state.before_filter = expanded;
        }
        std::vector<std::string> out = expanded;
        for (const FilteredFolder &shown : result.folders)
        {
            if (shown.folder_index >= hierarchy.folders.size())
                continue;
            const std::string &uid = hierarchy.folders[shown.folder_index].folder.uid;
            if (std::find(out.begin(), out.end(), uid) == out.end())
                out.push_back(uid);
        }
        return out;
    }
}
