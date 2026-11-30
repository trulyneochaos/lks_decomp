#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void fn_800521D8(void *);
extern void fn_80072A80(void *);
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800519AC(char *p)
{
    int off;
    unsigned int i;
    fn_800521D8(p);
    i = 0;
    off = 0;
    do {
        fn_80072A80(p + off + 0xc80);
        i++;
        off += 0x24;
    } while (i < 0x144);
    fn_80072A80(p + 0x3c04);
    fn_80072A80(p + 0x3be0);
    fn_80072A80(p + 0x3bbc);
}
