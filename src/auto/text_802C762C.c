// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80557568;
extern char lbl_80484A78[];
extern int lbl_80557B98;
extern char lbl_804D846C[];
extern float lbl_8055DA70;
extern float lbl_8055DA74;
extern float lbl_8055DA78;
extern float lbl_8055DA7C;
extern char *fn_8005FE94(void);
extern int fn_80181F60(char *a, int b);
extern int fn_80072078(char *a);
extern unsigned int __cvt_fp2unsigned(float f);
extern char *fn_8005631C(void *a, int b);
extern int fn_8004B4C4(void *a);
extern int fn_80158654(void);
extern int fn_8015A19C(void);
extern char *fn_80059AB4(void);
extern char *fn_80095E60(void);
extern void fn_80058F20(char *a, void *b);
extern int fn_8017FA20(void);
extern int fn_801802D8(void);
extern void fn_802C8540(char *self);
extern void fn_802C8374(char *self);
extern void fn_802C9638(char *self);
extern void fn_802C9BA8(char *a, char *b);
extern void fn_802C7CAC(char *self);
extern void fn_802C86F0(char *self);
extern void OSReport(const char *fmt, ...);
void fn_802C762C(char *self)
{
    int r;
    char *obj;

    r = 0;
    r = fn_80181F60(fn_8005FE94() + 0x32030, 0xbf);
    switch (*(int *)(self + 0x38)) {
    case 0:
        if (r != 0) {
            *(int *)(self + 0x38) = 1;
        }
        break;
    case 1:
        if (r == 0) {
            *(int *)(self + 0x38) = 0;
        }
        break;
    }
    *(int *)(self + 0x31010) = *(int *)(self + 0x31010) + 1;
    if (*(unsigned char *)(self + 0xfa0)) {
        float f = lbl_8055DA70;
        if (fn_80072078(lbl_804D846C) != 0) {
            f = lbl_8055DA74;
        }
        if (*(unsigned int *)(self + 0x31014) < __cvt_fp2unsigned(f * lbl_8055DA7C + lbl_8055DA78)) {
            *(int *)(self + 0x31014) = *(int *)(self + 0x31014) + 1;
        }
    }
    lbl_80557B98 = 1;
    if (lbl_80557568 != 0) {
        obj = fn_8005631C(&lbl_80557568, 1);
        if (obj != 0 && fn_8004B4C4(obj) != 0) {
            fn_80158654();
            if (fn_8015A19C() == 0) {
                if (*(int *)(self + 0xc) == 0) {
                    (*(void (**)(char *, char *))(*(int *)obj + 0x18))(obj, self + 0x10);
                } else {
                    fn_80059AB4();
                    fn_80058F20(fn_80095E60(), self + 0x10);
                }
            }
        }
    }
    if (*(unsigned char *)(self + 0x41)) {
        fn_8017FA20();
        if (fn_801802D8() == 0) {
            *(unsigned char *)(self + 0x41) = 0;
            *(unsigned char *)(self + 0x42) = 0;
        }
    } else {
        fn_8017FA20();
        if (fn_801802D8() != 0) {
            *(unsigned char *)(self + 0x41) = 1;
        }
    }
    if (lbl_80557B98 == 0) {
        OSReport(lbl_80484A78 + 0x6,
                 *(unsigned char *)(self + 0x43) ? lbl_80484A78 : lbl_80484A78 + 3,
                 *(unsigned char *)(self + 0x42) ? lbl_80484A78 : lbl_80484A78 + 3,
                 *(unsigned char *)(self + 0x45) ? lbl_80484A78 : lbl_80484A78 + 3,
                 *(unsigned char *)(self + 0x44) ? lbl_80484A78 : lbl_80484A78 + 3,
                 *(unsigned char *)(self + 0x41) ? lbl_80484A78 : lbl_80484A78 + 3,
                 *(unsigned char *)(self + 0x40) ? lbl_80484A78 : lbl_80484A78 + 3,
                 *(unsigned char *)(self + 0x6) ? lbl_80484A78 + 6 : lbl_80484A78 + 3);
    }
    fn_802C8540(self);
    fn_802C8374(self);
    fn_802C9638(self + 0x31014);
    fn_802C9BA8(self + 0x31004, self + 0x31014);
    fn_802C7CAC(self);
    fn_802C86F0(self);
}
