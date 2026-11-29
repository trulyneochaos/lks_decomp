// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801063B0(void*);
extern int fn_801063D8(void*);
int fn_80100C98(char* p)
{
    if (fn_801063B0(p + 0xc) && fn_801063D8(p + 0xc) == 1)
        return 1;
    return 0;
}
