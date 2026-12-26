// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma cplusplus on
extern "C" char lbl_80493E9E[];
extern "C" unsigned char lbl_804D6FC8[];
extern "C" unsigned char lbl_8055B594;
extern "C" unsigned char lbl_8055B595;
extern "C" unsigned char lbl_8055B596;
extern "C" float lbl_8055EE88;
extern "C" float lbl_8055EE8C;
extern "C" float lbl_8055EE90;
extern "C" int fn_80166CB8(void *, void *);
extern "C" void fn_80164B68(void *, int);
extern "C" void fn_803950B4(void *);
extern "C" void *fn_800AE170(void);
extern "C" int fn_8019FAAC(void);
extern "C" int fn_8019FAB4(void *);
extern "C" void fn_80165414(void *, char *, int, int);
extern "C" void fn_80164BD8(void *, int, char *);
extern "C" void fn_80166BFC(void *, void *, int);
extern "C" void fn_8006F764(void *, int);
extern "C" void fn_80068A54(void *);
extern "C" void fn_8006901C(void *, int);
extern "C" void fn_80062088(void *, unsigned char, unsigned char, unsigned char, unsigned char);
extern "C" void fn_8016534C(void *, void *);
extern "C" void fn_80069040(void *, void *);
extern "C" void __dt__Q34nw4r2ut5ColorFv(void *, int);
extern "C" void *fn_8006C9F0(void);
extern "C" void fn_80190C40(void *, void *);
extern "C" void SetupGX__Q34nw4r2ut10CharWriterFv(void *);
extern "C" void GXSetZMode(int, int, int);
extern "C" void *fn_8019BAA0(void);
extern "C" void *fn_8019B69C(void *, int);
extern "C" int sprintf(char *, const char *, ...);
extern "C" void fn_80165C98(void *, void *, char *);
extern "C" void fn_8019ED18(void *, float);
extern "C" void fn_801C4DB0(void *, float);
extern "C" void SetFontSize__Q34nw4r2ut10CharWriterFf(void *, float);
extern "C" void fn_8009CF94(void *, int);
extern "C" void fn_80068ED0(void *, float, float);
extern "C" void fn_80068E30(void *, char *);
extern "C" void fn_800690C8(void *);
extern "C" void dtor_8006C7DC(void *, int);
extern "C" void fn_80394E3C(char *self)
{
    int entry;
    void *h;
    char text[0x110];
    char col[4];
    float f1, f2;
    char str[0x30];

    entry = fn_80166CB8(*(void **)(self + 0x78), *(void **)(self + 0x68));
    if (entry != 0) {
        fn_80164B68((void *)entry, 1);
        fn_803950B4(self);
        h = fn_800AE170();
        fn_800AE170();
        if (fn_8019FAAC() == 0) {
            void *r = (void *)fn_8019FAB4(h);
            if (r != 0) {
                if (*(int *)(self + 0x88) != 0) {
                    fn_80165414((void *)entry, lbl_80493E9E + 0x11, 0, (int)r);
                    fn_80164BD8((void *)entry, 1, lbl_80493E9E + 0x1b);
                } else {
                    fn_80165414((void *)entry, lbl_80493E9E, 0, (int)r);
                    fn_80164BD8((void *)entry, 1, lbl_80493E9E + 0xa);
                }
            }
        }
    }
    fn_80166BFC(*(void **)(self + 0x78), *(void **)(self + 0x68), 5);
    fn_8006F764(lbl_804D6FC8, 0);
    fn_80068A54(text);
    fn_8006901C(text, 2);
    fn_80062088(col, lbl_8055B594, lbl_8055B595, lbl_8055B596, 0xff);
    fn_8016534C(&f1, col);
    fn_80069040(text, &f1);
    __dt__Q34nw4r2ut5ColorFv(&f1, -1);
    fn_80190C40(text, fn_8006C9F0());
    SetupGX__Q34nw4r2ut10CharWriterFv(text);
    GXSetZMode(0, 7, 0);
    sprintf(str, (const char *)fn_8019B69C(fn_8019BAA0(), 0x241), *(int *)(self + 0x7c), *(int *)(self + 0x80));
    fn_80165C98(text, (void *)entry, lbl_80493E9E + 0x22);
    fn_8019ED18(text, lbl_8055EE88);
    fn_801C4DB0(text, lbl_8055EE8C);
    SetFontSize__Q34nw4r2ut10CharWriterFf(text, lbl_8055EE90);
    fn_8009CF94(text, 0x11);
    fn_80068ED0(text, f1, f2);
    fn_80068E30(text, str);
    fn_800690C8(text);
    __dt__Q34nw4r2ut5ColorFv(col, -1);
    dtor_8006C7DC(text, -1);
}
#pragma cplusplus reset
