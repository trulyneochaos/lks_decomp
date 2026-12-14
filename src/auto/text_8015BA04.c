// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *lbl_80557828;
extern char lbl_804D9398[];
extern void fn_800809D8(void *, int, int);
extern void fn_80080820(void *, int);
extern void fn_80072A80(void *);
extern void fn_802A564C(void *);
void fn_8015BA04(void)
{
    char *p = lbl_80557828;
    int i;
    if (*(int *)(p + 0x1304)) {
        fn_800809D8(lbl_804D9398, 7, 0);
        fn_80080820(lbl_804D9398, 7);
        fn_80072A80(p + 0x280);
    }
    *(int *)(p + 0x1304) = 0;
    fn_802A564C(p + 0x1720);
    for (i = 0; i < 64; i++, p += 4) {
        *(int *)(p + 0x6e4c) = -1;
        *(int *)(p + 0x6f50) = 0;
    }
}
