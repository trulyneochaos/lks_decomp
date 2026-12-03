// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#include "DecoPoco/CPackFile.hpp"

extern "C" int GetFileFromPack__9CPackFileFPCcPv(CPackFile *, const char *, void *);
extern "C" void fn_8023D6D8(void *, void *, void *, void *);
extern "C" char lbl_804775C0[];

struct CPackFile;

#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern "C" void fn_8023D64C(void *self, char *package, void *arg)
{
    CPackFile pack;
    void *entry[3];

    if (pack.GetPackageType(package) &&
        GetFileFromPack__9CPackFileFPCcPv(&pack, lbl_804775C0 + 0xED, entry)) {
        fn_8023D6D8(self, entry[0], entry[1], arg);
    }
}
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma cplusplus reset
