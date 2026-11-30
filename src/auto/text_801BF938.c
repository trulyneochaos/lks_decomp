// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void fn_801BF734(void *, int);

void fn_801BF938(void *p, unsigned int flags)
{
    if (flags & 2) fn_801BF734(p, 0x13);
    if (flags & 8) fn_801BF734(p, 0x15);
    if (flags & 1) fn_801BF734(p, 0x12);
    if (flags & 4) fn_801BF734(p, 0x14);
}
