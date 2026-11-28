// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80292AE8(void* p, void* out);
#pragma opt_common_subs off
int fn_80293508(void* p, void* out)
{
    if (*(unsigned int*)((char*)p + 4) == 0)
        return 0;
    fn_80292AE8((char*)p + 4, out);
    return 1;
}
#pragma opt_common_subs reset
