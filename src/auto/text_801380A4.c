// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern int fn_8005FE94(int);
extern void fn_8005FC14(int, int, int);

void fn_801380A4(int unused, int key, short *node)
{
    int base;

    base = fn_8005FE94(0) + 0xe220;
    while (node != 0) {
        if (node[3] == key) {
            fn_8005FC14(base, node[0], 0);
        }
        node = *(short **)((char *)node + 0x28);
    }
}
