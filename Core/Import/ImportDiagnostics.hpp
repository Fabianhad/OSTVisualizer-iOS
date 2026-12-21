// Layer: Import (pure C++)
// The raw import diagnostics that something else has to RECOGNISE: each is produced in one place of Core and matched by (or tested
// against) ost_domain::classify_import_failure (Domain/FailureText.hpp), so the producer and the classifier share one constant and cannot
// drift apart. The texts are the Windows importer texts (ost_importer.py, osp_importer.py); they go to the log, the alert shows one user
// sentence (EXP-21, messagebox.py:130-170). Every other diagnostic of the import is free text that the classifier treats as "damaged"
// (it describes the file: malformed XML, a DOCTYPE, a package that breaks a rule of osp_importer._OspFormatError).
#pragma once

namespace ost_import
{
    // ost_importer.py:446-447 ValueError("No Bid element found in OST file"): OstXmlParser.cpp and OspPackage.cpp (embedded OST).
    constexpr const char *kNoBidError = "No Bid element found in OST file";

    // raw_bid_integrity.py: "The imported takeoff graph is invalid: <issues>". The producer appends the issue list to this prefix.
    constexpr const char *kTakeoffGraphInvalidPrefix = "The imported takeoff graph is invalid: ";

    // ost_importer.py:205-210 (RawBidIntegrity.cpp validate_raw_data).
    constexpr const char *kInvalidReferencesError = "The imported project contains invalid references.";

    // ---- failures of the system, not of the file (parity pass 4, Windows 6122c2ec) ----------------------------------------------
    // Windows raises OSError (or ValueError) at these places, which import_ost / import_osp answer with IMPORT_FAILED_UNEXPECTEDLY; the
    // classifier maps each to ImportFailureKind::Unexpected. Each producer builds its text from the constant.

    // OspPackage.cpp stage_osp_package: the temporary folder could not be created (osp_importer._create_extract_temp_dir: OSError).
    constexpr const char *kOspTempFolderError = "Cannot create a temporary folder for the OSP package";

    // OspPackage.cpp stage_inside: the extracted .ost is there but cannot be read (parse_xml_file: OSError).
    constexpr const char *kOspEmbeddedOstUnreadableError = "The embedded OST file could not be read";

    // OspPackage.cpp image staging: the prefixes of the four file-system failures (osp_importer._files_have_same_content,
    // _file_content_digest, dest_path.parent.mkdir, shutil.copy2: OSError). The path or member name follows the prefix.
    constexpr const char *kOspImageCompareErrorPrefix = "cannot compare the packaged image with ";
    constexpr const char *kOspImageReadErrorPrefix = "cannot read the packaged image ";
    constexpr const char *kOspImageFolderErrorPrefix = "cannot create the folder of the staged image ";
    constexpr const char *kOspImageCopyErrorPrefix = "cannot copy the packaged image ";

    // RawBidIntegrity.cpp PythonIntLimitError: Python's ValueError of int() on a text of more than 4300 digits (not an
    // OstImportRefusedError, so Windows answers "unexpected").
    constexpr const char *kIntDigitLimitErrorPrefix = "Exceeds the limit (4300 digits) for integer string conversion";
}
