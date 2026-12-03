// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#include "DecoPoco/CPackFile.hpp"
extern "C" void CPackFile__CPackFile_1(CPackFile *);
extern "C" void CPackFile__SetPackPadding(CPackFile *);
extern "C" int CPackFile__GetPackageType(CPackFile *, char *);
extern "C" char *CPackFile__LoadPackage(CPackFile *, char *, void *, unsigned int);
extern "C" void CPackFile___CPackFile_2(CPackFile *, int);
extern "C" char lbl_80471A10[];
#pragma cplusplus reset

#pragma cplusplus on
extern "C" char *fn_801BB908(int arg0, char *package, void *arg2, void *arg3)
{
    char pack[0x18];
    char *ret;

    if (arg0 == 0) {
        return 0;
    }
    CPackFile__CPackFile_1((CPackFile *)pack);
    CPackFile__SetPackPadding((CPackFile *)pack);
    if (CPackFile__GetPackageType((CPackFile *)pack, (char *)arg0) == 0) {
        CPackFile___CPackFile_2((CPackFile *)pack, -1);
        return 0;
    }
    ret = CPackFile__LoadPackage((CPackFile *)pack, lbl_80471A10 + 0x16, arg2, (unsigned int)arg3);
    CPackFile___CPackFile_2((CPackFile *)pack, -1);
    return ret;
}
#pragma cplusplus reset
