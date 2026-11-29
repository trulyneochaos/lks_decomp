// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void memset(void *dst, int value, unsigned int size);
extern void fn_800607C0(void *p);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_8006087C(void *p)
{
    unsigned int off;
    unsigned int i;

    memset(p, 0, 0xe1c0);
    i = 0;
    off = 0;
    for (; i < 0xd0; i++) {
        fn_800607C0((char *)p + off);
        off += 0x10c;
    }
}
