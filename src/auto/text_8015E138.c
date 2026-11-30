#pragma cplusplus on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

class CPackInfo
{
public:
    struct PackFileHeader;

    class PackHeaderAccess
    {
    public:
        PackFileHeader* Header;
        PackHeaderAccess();
        PackHeaderAccess(char* HeaderPointer);
        ~PackHeaderAccess();
        void AdvanceHeaderAlt();
        bool areUnique(CPackInfo::PackHeaderAccess otherHeader);
    };

    static void SetPackHeader(PackHeaderAccess* File, CPackInfo* Info);
};

extern CPackInfo::PackHeaderAccess fn_8015E1B0(CPackInfo::PackHeaderAccess* a,
                                               CPackInfo::PackHeaderAccess b,
                                               char** name);

extern "C" CPackInfo::PackHeaderAccess fn_8015E138(CPackInfo* info, char* name)
{
    char* n = name;
    CPackInfo::PackHeaderAccess header;

    CPackInfo::SetPackHeader(&header, info);
    return fn_8015E1B0(&header, CPackInfo::PackHeaderAccess(), &n);
}
