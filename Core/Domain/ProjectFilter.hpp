// Layer: Domain
// Pure C++. No UIKit, no Foundation, no sqlite, no Objective-C.
//
// The Projects filter of the project browser (Windows 831c1d6b): which bids and folders the Projects screen shows for the text in
// its filter box, the line under the box, and which folders are open while a filter is active. DatabaseViewController calls these
// functions and only adds the search field and the table.
//
// Windows sources:
//   ost_visualizer/presentation/components/project_filter.py       ProjectFilter.is_active, ProjectFilter.matches
//   ost_visualizer/presentation/components/project_filter_bar.py   DEBOUNCE_MS, the Project Name box
//   ost_visualizer/presentation/components/project_tree_view.py    apply_filter, _show_filter_status, _restore_expanded_nodes
//   ost_visualizer/presentation/texts.py                           PROJECT_FILTER_BAR_*, PROJECT_TREE_VIEW_MESSAGE_NO_PROJECTS_MATCH_THE_FILTERS,
//                                                                   PROJECT_TREE_VIEW_STATUS_SHOWN_OF_*
//
// Windows has four filters (Project Name, Job No., Estimator, Job Status). This is the Project Name filter only: the iOS browser
// loads the UID, name, folder and bid number of a bid (BidSummary), not its job number, estimator or job status.
#pragma once
#include "DatabaseHierarchy.hpp"
#include <cstddef>
#include <string>
#include <vector>

namespace ost_domain
{
    // project_filter_bar.ProjectFilterBar.DEBOUNCE_MS: the list is filtered this long after the last key.
    constexpr int PROJECT_FILTER_DEBOUNCE_MS = 200;

    // presentation/texts.py: the label of the box (the placeholder of the iOS search field) and its tooltip (the accessibility hint
    // of the iOS search field). The clear button of the iOS search field is the system one and has the system's own name.
    constexpr const char *PROJECT_FILTER_LABEL_PROJECT_NAME = "Project Name";
    constexpr const char *PROJECT_FILTER_TOOLTIP_PROJECT_NAME = "Show projects whose name or project folder contains this text.";
    constexpr const char *PROJECT_FILTER_NO_MATCH_MESSAGE = "No projects match the filters.";

    // ProjectFilter.is_active: the text has something besides whitespace (Python str.strip()).
    bool project_filter_is_active(const std::string &filter_text);

    // ProjectFilter.matches, the name box: the filter text, stripped and casefolded (str.casefold(): full Unicode case folding, no
    // accent folding, no normalisation), is contained in the casefolded bid name or in the casefolded folder name. The whole text is
    // one part (it is not split into words) and has no special characters. An inactive filter matches everything. The names are the
    // ones the list shows (display_name_for_bid, display_name_for_folder); pass "" as the folder name of a bid without a folder.
    bool project_filter_matches(const std::string &filter_text, const std::string &bid_name, const std::string &folder_name);

    struct FilteredFolder
    {
        size_t folder_index = 0;         // index in DatabaseHierarchy::folders
        std::vector<size_t> bid_indices; // indices in FolderGroup::bids, ascending
    };

    struct ProjectFilterResult
    {
        bool active = false;
        std::vector<FilteredFolder> folders;    // ascending folder_index
        std::vector<size_t> orphan_bid_indices; // indices in DatabaseHierarchy::orphan_bids, ascending
        size_t shown = 0;                       // bids shown
        size_t total = 0;                       // bids loaded
    };

    // project_tree_view.apply_filter. Without an active filter: every folder (the empty ones too) with all its bids and every orphan.
    // With one: a bid is shown when it matches, a folder when at least one of its bids is shown (so an empty folder is hidden); the
    // loaded order of folders and bids stays. The hierarchy is not changed.
    ProjectFilterResult filter_hierarchy(const DatabaseHierarchy &hierarchy, const std::string &filter_text);

    // project_tree_view._show_filter_status: "" without an active filter; "No projects match the filters." when nothing is shown;
    // "{shown} of 1 project" for a list of one bid; "{shown} of {total} projects" otherwise.
    std::string project_filter_status_text(const ProjectFilterResult &result);

    // Which folders are open. apply_filter opens every folder that has a shown bid each time the filter is applied, and
    // _restore_expanded_nodes puts back the state from before the filter when it clears.
    struct ProjectFilterExpansion
    {
        bool filter_was_active = false;
        std::vector<std::string> before_filter; // the expanded folder UIDs when the filter became active
    };

    // `expanded` = the expanded folder UIDs now. Returns the UIDs to use after `result` was applied: with an active filter `expanded`
    // plus the UIDs of the shown folders that are not in it (in list order); when the filter has just cleared, the UIDs from before
    // it; otherwise `expanded` unchanged.
    std::vector<std::string> expansion_for_filter(ProjectFilterExpansion &state, const std::vector<std::string> &expanded,
                                                  const DatabaseHierarchy &hierarchy, const ProjectFilterResult &result);
}
