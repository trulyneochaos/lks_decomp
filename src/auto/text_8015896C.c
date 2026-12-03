// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D9398[];
extern float lbl_8055AA98;
void fn_800806DC(void *, int, float);
void fn_80080F34(void *, void *, void *);
void fn_80246C58(void *);
void fn_800805BC(void *);
void fn_8015896C(char *self, int amount)
{
    if (*(int *)(self + 0x12c) == 0) {
        fn_800806DC(lbl_804D9398, 0x12c, lbl_8055AA98);
        fn_80080F34(lbl_804D9398, (void *)0, (void *)250);
        fn_80080F34(lbl_804D9398, (void *)1, (void *)250);
        fn_80080F34(lbl_804D9398, (void *)2, (void *)250);
        fn_80246C58(self + 0x133c);
        fn_800805BC(lbl_804D9398);
    }
    *(int *)(self + 0x12c) += amount;
}
