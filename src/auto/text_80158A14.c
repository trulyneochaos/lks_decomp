extern char lbl_804D9398[];
extern float lbl_8055AA80;
extern void fn_80080C5C(void *);
extern void fn_800806DC(void *, int, float);
extern void fn_80246DB0(void *);
extern void fn_8015A01C(void *, unsigned int);

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80158A14(char *self, int n)
{
    int v = *(int *)(self + 0x12c) - n;
    *(int *)(self + 0x12c) = v;
    if (v < 0) {
        *(int *)(self + 0x12c) = 0;
    }
    if (*(int *)(self + 0x12c) == 0) {
        fn_80080C5C(lbl_804D9398);
        fn_800806DC(lbl_804D9398, 0x12c, lbl_8055AA80);
        fn_80246DB0(self + 0x133c);
        fn_8015A01C(self, *(unsigned int *)(self + 0x7454));
    }
}
