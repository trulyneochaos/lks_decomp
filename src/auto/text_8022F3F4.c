// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on


extern void fn_802CC0A0(void);
extern int fn_8022F584(void);
extern int fn_802CA564(void);
extern int fn_802B7D48(void);
extern void OSReport(const char*, int, int, int, char*, int, int);
extern void fn_8005FE94(int);
extern int fn_8019BDF8(void);
extern int fn_80238E18(int, int);
extern int fn_802CA488(int, int);
extern int fn_802CA498(int, int);
extern int fn_802CA4C8(int, int);
extern int fn_802CA4A8(int, int);
extern int fn_802CA4D8(int, int);
extern int fn_802CA4E8(int, int);
extern int fn_8019BAA0(void);
extern int fn_8019B69C(int, int);
extern char lbl_80476839[];
void fn_8022F3F4(unsigned char *self) {
    int i;
    int count;
    unsigned int h;
    unsigned char *p;

    fn_802CC0A0();
    count = fn_8022F584();
    *(int *)(self + 0xe0) = fn_802CA564();
    if (*(int *)(self + 0xe0) != fn_802B7D48()) {
        OSReport(lbl_80476839 + 0x4a, 0x163, 0x204, 0, lbl_80476839 + 0x204, fn_802B7D48(),
                 *(int *)(self + 0xe0));
    }
    *(int *)(self + 0xe0) = fn_802B7D48() - 3;
    fn_8005FE94(0);
    h = fn_8019BDF8();
    for (i = 0; i < *(int *)(self + 0xe0); i++) {
        p = self + i * 0x1c;
        if (fn_80238E18(h, i + 1) != 0) {
            *(unsigned char *)(p + 0xfc) = 1;
        } else {
            *(unsigned char *)(p + 0xfc) = 0;
        }
        if (*(unsigned char *)(p + 0xfc) != 0) {
            *(int *)(p + 0xe4) = fn_802CA488(count, i);
            *(int *)(p + 0xe8) = fn_802CA498(count, i);
            *(int *)(p + 0xec) = fn_802CA4C8(count, i);
            *(int *)(p + 0xf0) = fn_802CA4A8(count, i);
            *(int *)(p + 0xf4) = fn_802CA4D8(count, i);
            *(int *)(p + 0xf8) = fn_802CA4E8(count, i);
        } else {
            *(int *)(p + 0xe4) = fn_8019B69C(fn_8019BAA0(), 0x109);
            *(int *)(p + 0xe8) = fn_8019B69C(fn_8019BAA0(), 0x109);
            *(int *)(p + 0xec) = fn_8019B69C(fn_8019BAA0(), 0x109);
        }
    }
}
