// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D9398[];
extern void *fn_80080F78(char *self, unsigned int i);
extern void *lbl_80557C58;
extern void *lbl_80557C5C;
extern void *lbl_80557C60;
int fn_8033EB00(char *self)
{
    *(void **)(self + 0x10) = fn_80080F78(lbl_804D9398, 0);
    *(void **)(self + 0x14) = fn_80080F78(lbl_804D9398, 1);
    *(void **)(self + 0x18) = fn_80080F78(lbl_804D9398, 2);
    *(int *)(self + 0x1c) = 0;
    lbl_80557C58 = *(void **)(self + 0x10);
    lbl_80557C5C = *(void **)(self + 0x14);
    lbl_80557C60 = *(void **)(self + 0x18);
    return 0;
}
