// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
extern void fn_80292AE8(void* p, void* out);
extern void fn_80292CDC(void* p, void* out);
#pragma opt_common_subs off
int fn_80293544(void* p, void* out)
{
    if (*(unsigned int*)((char*)p + 4) == 0)
        return 0;
    fn_80292CDC((char*)p + 4, out);
    return 1;
}
