// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80191284(void *p);
extern int fn_80190C30(void *p);
extern void fn_80272500(void *p, int a, int b);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_802E7984(char *p) {
    int idx;
    unsigned int count;

    idx = fn_80190C30(p + 0x18) + fn_80191284(p + 0x18) * 9;
    count = *(unsigned int *)(p + 0xa8);
    if (idx >= count) {
        idx = count - 1;
        fn_80272500(p + 0x18, idx % 9, 0);
    }
    return idx;
}
