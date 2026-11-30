// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
extern "C" int fn_800F0FFC(void);
extern "C" int fn_800F1074(unsigned char *p)
{
    int r = 0;
    bool b = false;
    if (fn_800F0FFC() != 0 && p[0x20] != 0) b = true;
    if (b && p[0x21] == 0) r = 1;
    return r;
}
