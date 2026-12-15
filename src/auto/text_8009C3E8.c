// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_80557039;
extern float lbl_80557678;
extern unsigned char *lbl_80557568;
extern void *fn_803153F4(void);
extern void *fn_801BB5A8(void);
extern void *fn_80064C80(void *p, int a);
extern void *fn_80090FAC(void);
extern void fn_803208E4(void *p, int a);
extern void fn_800899B0(void *p);
extern void fn_80089B08(void *p, int a);
extern void *fn_800651A8(void);
extern int fn_800683D8(void);
extern void fn_801BBDE0();
extern char *fn_801BBDBC();
extern void fn_801BBE70();
extern void fn_80051F18(void *p);
extern void fn_80058E8C(void *p, void *q);
extern void fn_80092128(void *p, void *q);
extern void fn_803215DC(void *p);
extern int fn_8009BDE8(void *p, int a);
extern void fn_80056124(void *a);
extern void CalcView__Q34nw4r3g3d7ScnRootFv(void);
extern void fn_8009BDFC(void *p, int a);
extern void fn_803214E0(void *p);
extern void fn_80321548(void *p);
extern void *fn_8017FA20(void);
extern void fn_801806EC(void *a, void *b);
extern int fn_800AEE70(void);
extern void fn_800B2768(int a, void *b, int c);
extern void fn_80242FC4(void);
extern void fn_8024396C(void);
extern void fn_80243B78(int a, void *b);
extern void fn_80066698(void *a, void *b, void *c);
extern void *fn_80059AB4(void);
extern void fn_80090174(void *a, int b, void *c);
extern void fn_800922A4(void *p, void *q);
void fn_8009C3E8(char *a, char *b)
{
    char buf[0x40];
    void *r31;
    void *r30;
    void *r29;
    void *r28;
    void *r27;

    if (!lbl_80557039)
        return;
    fn_803153F4();
    r30 = fn_801BB5A8();
    r31 = *(void **)(a + 0x1fbc);
    r29 = fn_80064C80(a + 0x1fbc, 7);
    r28 = fn_80090FAC();
    if (*(void **)(a + 0x1fbc) != 0) {
        fn_803208E4(*(void **)(a + 0x1fbc), 7);
        fn_800899B0(r29);
        fn_80089B08(r29, 0xf);
        if (fn_800683D8()) {
            fn_801BBDE0(r30, a + 0x1fbc, r28, r29, *(void **)(b + 0x9c), 0);
        } else {
            r27 = fn_80064C80(a + 0x1fbc, 9);
            (*(void (**)(void *, void *))(*(char **)r27 + 0xc))(r27, r29);
            {
                float f1 = *(float *)fn_801BBDBC();
                fn_801BBE70(r30, f1, lbl_80557678, r27);
            }
            fn_800899B0(r27);
            fn_801BBDE0(r30, a + 0x1fbc, r28, r27, *(void **)(b + 0x9c), 0);
        }
    }
    fn_80051F18(r31);
    fn_80058E8C(b, buf);
    fn_80092128(r28, a + 0x1fbc);
    fn_803215DC(r31);
    fn_80051F18(r31);
    if (!fn_8009BDE8(a, 1)) {
        fn_80056124(lbl_80557568);
        CalcView__Q34nw4r3g3d7ScnRootFv();
        fn_8009BDFC(a + 0x1fbc, 1);
        fn_803214E0(r31);
        fn_80321548(r31);
        fn_80051F18(r31);
        fn_801806EC(fn_8017FA20(), r31);
        if (fn_800AEE70()) {
            fn_800B2768(fn_800AEE70(), r31, 3);
        }
        fn_80242FC4();
        fn_8024396C();
        fn_80242FC4();
        fn_80243B78(fn_800AEE70(), r31);
    }
    if (!fn_8009BDE8(a, 2)) {
        fn_80066698(fn_800651A8(), r31, buf);
        fn_80090174((char *)fn_80059AB4() + 0x164c, 5, r31);
        CalcView__Q34nw4r3g3d7ScnRootFv();
        fn_8009BDFC(a + 0x1fbc, 1);
        fn_803214E0(r31);
        fn_80321548(r31);
        fn_800922A4(r28, a + 0x1fbc);
        fn_80051F18(r31);
    }
}
