// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on


extern void fn_802CC0A0(void);
extern int fn_8022F584(void);
extern int fn_802CA564(void);
extern unsigned int fn_802B7D48(void);
extern void OSReport(const char*, ...);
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
extern char lbl_80556259[];
void fn_8022F3F4(unsigned char *self)
{
    unsigned int i;
    int count;
    int h;
    unsigned char *p;
    unsigned char *q;
    int v;
    int t;

    fn_802CC0A0();
    count = fn_8022F584();
    *(int *)(self + 0xe0) = fn_802CA564();
    if (*(unsigned int *)(self + 0xe0) != fn_802B7D48()) {
        v = fn_802B7D48();
        OSReport(lbl_80476839 + 0x204, 0x163, lbl_80476839 + 0x4a, "SetData", v, *(unsigned int *)(self + 0xe0));
    }
    *(unsigned int *)(self + 0xe0) = fn_802B7D48() - 3;
    fn_8005FE94(0);
    h = fn_8019BDF8();
    for (i = 0; i < *(unsigned int *)(self + 0xe0); i++) {
        if (fn_80238E18(h, i + 1) != 0) {
            q = self + i * 0x1c;
            q += 0xfc;
            *q = 1;
        } else {
            q = self + i * 0x1c;
            q += 0x100;
            q -= 4;
            *q = 0;
        }
        if (*q != 0) {
            p = self + i * 0x1c;
            *(int *)(p + 0xe4) = fn_802CA488(count, i);
            *(int *)(p + 0xe8) = fn_802CA498(count, i);
            *(int *)(p + 0xec) = fn_802CA4C8(count, i);
            *(int *)(p + 0xf0) = fn_802CA4A8(count, i);
            t = fn_802CA4D8(count, i);
            *(int *)(p + 0xf8) = fn_802CA4E8(count, i);
            *(int *)(p + 0xf4) = t;

        } else {
            p = self + i * 0x1c;
            *(int *)(p + 0xe4) = fn_8019B69C(fn_8019BAA0(), 0x109);
            *(int *)(p + 0xe8) = fn_8019B69C(fn_8019BAA0(), 0x109);
            *(int *)(p + 0xec) = fn_8019B69C(fn_8019BAA0(), 0x109);
        }
    }
}
