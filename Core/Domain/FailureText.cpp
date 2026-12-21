// Layer: Domain. The failure texts of the EXP-21 job: see FailureText.hpp.
#include "FailureText.hpp"
#include "DatabaseHierarchy.hpp"
#include "../Import/ImportDiagnostics.hpp"
#include <cerrno>
#include <cstring>

namespace ost_domain
{
    namespace
    {
        // The format name of the two sentences that carry one ("OST" or "OSP").
        const char *format_name(ImportFormat format)
        {
            return format == ImportFormat::Osp ? "OSP" : "OST";
        }

        // shared/texts.py OST_IMPORTER_MESSAGE_THE_OST_FILE_CONTAINS_NO_BID, ..._SOME_TAKEOFFS_IN_THE_OST_FILE_ARE_INVALID,
        // ..._THE_IMPORTED_PROJECT_CONTAINS_INVALID_REFERENCES: the sentences of the OST importer, which name the OST file also when the
        // imported file was an .osp (its embedded .ost).
        constexpr const char *IMPORT_NO_BID = "The OST file contains no bid, so it cannot be imported.";
        constexpr const char *IMPORT_INVALID_TAKEOFFS = "Some takeoffs in the OST file are invalid, so it cannot be imported.";
        constexpr const char *IMPORT_INVALID_REFERENCES = "The imported project contains invalid references.";

        // shared/texts.py IMPORT_PROJECT_FILES_FROM_ARGS_USE_CASE_MESSAGE_AN_UNEXPECTED_ERROR_STOPPED, ..._FILE_DOES_NOT_EXIST
        constexpr const char *ARGS_UNEXPECTED = "An unexpected error stopped the import. Please try again; if the problem continues, contact support.";
        constexpr const char *ARGS_FILE_MISSING = "File does not exist.";

        // shared/texts.py OST_IMPORTER_MESSAGE_THE_OST_FILE_IS_DAMAGED, OSP_IMPORTER_MESSAGE_THE_OSP_FILE_IS_DAMAGED
        std::string damaged_sentence(ImportFormat format)
        {
            return std::string("The ") + format_name(format) + " file is damaged or uses an unsupported format, so it cannot be imported.";
        }

        // presentation/texts.py IMPORT_HANDLER_MESSAGE_AN_UNEXPECTED_ERROR_STOPPED_THE_IMPORT
        std::string unexpected_sentence(ImportFormat format)
        {
            return std::string("An unexpected error stopped the import of the ") + format_name(format) +
                   " file. Please check that the file is valid and try again; if the problem continues, contact support.";
        }

        bool starts_with(const std::string &text, const char *prefix)
        {
            return text.compare(0, std::strlen(prefix), prefix) == 0;
        }

        // The sentence the Windows importer puts in its ImportResult for `kind`; "" when it has none (IMPORT_FAILED_UNEXPECTEDLY, whose
        // sentence the caller chooses). FileNotFound and Unexpected are handled by the caller.
        std::string importer_sentence(ImportFailureKind kind, ImportFormat format)
        {
            switch (kind)
            {
            case ImportFailureKind::Damaged:
                return damaged_sentence(format);
            case ImportFailureKind::NoBid:
                return IMPORT_NO_BID;
            case ImportFailureKind::TakeoffGraphInvalid:
                return IMPORT_INVALID_TAKEOFFS;
            case ImportFailureKind::InvalidReferences:
                return IMPORT_INVALID_REFERENCES;
            case ImportFailureKind::FileNotFound:
            case ImportFailureKind::Unexpected:
                break;
            }
            return std::string();
        }

        // shared/texts.py:57-75
        constexpr const char *REASON_NOT_FOUND = "The file was not found. It may have been moved, renamed or deleted.";
        constexpr const char *REASON_DESTINATION_NOT_FOUND = "The destination folder was not found. Choose another folder and try again.";
        constexpr const char *REASON_DENIED = "Access to the file was denied. Check that you have permission to use the file and its folder.";
        constexpr const char *REASON_DISK_FULL = "There is not enough space on the disk. Free up space and try again.";

        // shared/texts.py:274-288
        constexpr const char *EXPORT_NO_FILE_WRITTEN =
            "No file was written. Check that the selected pages have takeoffs this format can export, then try again or choose a different "
            "destination.";
        constexpr const char *EXPORT_UNEXPECTED =
            "An unexpected error stopped the export. Please try again or choose a different destination; if the problem continues, contact "
            "support.";
        constexpr const char *EXPORT_WRITE_FAILED =
            "The file could not be written. Please ensure you have write permissions to the destination folder and try again.";
        constexpr const char *EXPORT_WRITE_FAILED_PREFIX = "The file could not be written. ";

        // presentation/texts.py:801
        constexpr const char *EXPORT_ERROR_TITLE = "Export Error";
    }

    ImportFailureKind classify_import_failure(const std::string &raw)
    {
        if (raw == ost_import::kNoBidError)
            return ImportFailureKind::NoBid;
        if (raw == ost_import::kInvalidReferencesError)
            return ImportFailureKind::InvalidReferences;
        if (starts_with(raw, ost_import::kTakeoffGraphInvalidPrefix))
            return ImportFailureKind::TakeoffGraphInvalid;
        // the system, not the file (Windows: OSError / ValueError, answered with IMPORT_FAILED_UNEXPECTEDLY)
        if (raw == ost_import::kOspTempFolderError || raw == ost_import::kOspEmbeddedOstUnreadableError)
            return ImportFailureKind::Unexpected;
        for (const char *prefix : {ost_import::kOspImageCompareErrorPrefix, ost_import::kOspImageReadErrorPrefix,
                                   ost_import::kOspImageFolderErrorPrefix, ost_import::kOspImageCopyErrorPrefix,
                                   ost_import::kIntDigitLimitErrorPrefix})
        {
            if (starts_with(raw, prefix))
                return ImportFailureKind::Unexpected;
        }
        return ImportFailureKind::Damaged;
    }

    ImportFailureKind import_read_failure_kind(ImportFormat format, bool file_is_missing)
    {
        if (file_is_missing)
            return ImportFailureKind::FileNotFound;
        return format == ImportFormat::Osp ? ImportFailureKind::Damaged : ImportFailureKind::Unexpected;
    }

    DialogText import_failure_text(ImportFailureKind kind, ImportFormat format, ImportContext context, const std::string &file_name)
    {
        if (context == ImportContext::OpenIn)
        {
            // "<file>: <sentence>": import_result.message, or the format-less unexpected sentence when the importer gave none
            std::string message = file_name.empty() ? std::string() : file_name + ": ";
            if (kind == ImportFailureKind::FileNotFound)
            {
                message += ARGS_FILE_MISSING;
            }
            else
            {
                const std::string sentence = importer_sentence(kind, format);
                message += sentence.empty() ? std::string(ARGS_UNEXPECTED) : sentence;
            }
            return {IMPORT_ERROR_TITLE, message};
        }
        // The picker has no existence check of its own: the file goes straight to the importer of its format. Windows: a missing .ost is
        // an OSError of the parse (unexpected), a missing .osp lists no members and is refused as a damaged package.
        if (kind == ImportFailureKind::FileNotFound)
            kind = import_read_failure_kind(format, false);
        const std::string sentence = importer_sentence(kind, format);
        return {IMPORT_ERROR_TITLE, sentence.empty() ? unexpected_sentence(format) : sentence};
    }

    std::string load_failure_reason(LoadTarget target)
    {
        if (target == LoadTarget::Bid)
            return "An unexpected error stopped opening the bid. Please try again; if the problem continues, contact support.";
        return "The file could not be read. It may be damaged or may not be an OST database.";
    }

    DialogText folder_delete_alert(const std::string &reason)
    {
        if (reason == CANNOT_DELETE_FOLDER_MESSAGE)
            return {CANNOT_DELETE_FOLDER_TITLE, CANNOT_DELETE_FOLDER_MESSAGE};
        return browser_failure_text(BrowserFailure::DeleteFolders);
    }

    std::string file_failure_reason(FileFailureCause cause)
    {
        switch (cause)
        {
        case FileFailureCause::NotFound:
            return REASON_NOT_FOUND;
        case FileFailureCause::Denied:
            return REASON_DENIED;
        case FileFailureCause::DiskFull:
            return REASON_DISK_FULL;
        case FileFailureCause::Unknown:
            break;
        }
        return std::string();
    }

    std::string file_write_failure_reason(FileFailureCause cause)
    {
        if (cause == FileFailureCause::NotFound)
            return REASON_DESTINATION_NOT_FOUND;
        return file_failure_reason(cause);
    }

    FileFailureCause cause_from_errno(int error_number)
    {
        switch (error_number)
        {
        case ENOENT:
            return FileFailureCause::NotFound;
        case EACCES:
        case EPERM:
            return FileFailureCause::Denied;
        case ENOSPC:
            return FileFailureCause::DiskFull;
        default:
            break;
        }
        return FileFailureCause::Unknown;
    }

    std::string write_failure_text(FileFailureCause cause)
    {
        const std::string reason = file_write_failure_reason(cause);
        return reason.empty() ? std::string(EXPORT_WRITE_FAILED) : std::string(EXPORT_WRITE_FAILED_PREFIX) + reason;
    }

    DialogText export_failure_text(ExportFailureKind kind, FileFailureCause cause)
    {
        switch (kind)
        {
        case ExportFailureKind::NoFileWritten:
            return {EXPORT_ERROR_TITLE, EXPORT_NO_FILE_WRITTEN};
        case ExportFailureKind::WriteFailed:
            return {EXPORT_ERROR_TITLE, write_failure_text(cause)};
        case ExportFailureKind::Unexpected:
            break;
        }
        return {EXPORT_ERROR_TITLE, EXPORT_UNEXPECTED};
    }
}
