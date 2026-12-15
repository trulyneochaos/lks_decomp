// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern void *lbl_80557568;
extern int lbl_80557570;
extern const char lbl_8045C666[];
extern int fn_80052AA4(const int *entry);
extern void *fn_8005631C(void *manager, int id);
extern int fn_80056290(void *manager, int id);
extern short *fn_8014CF58();
extern void fn_8014CF78();
extern void fn_8014CF90();
extern void fn_8014CFA8();
extern void fn_8014D068();
extern void fn_8014D0AC();
extern void fn_8014D114();
extern void fn_8014D154();
extern void *fn_80207C74(void);
extern short fn_80208F94(void *a, int b);
extern signed char fn_80060340(void);
void OSReport();
extern void OSReportI(int, const char *, ...);
#pragma use_lmw_stmw on
extern int fn_80052AA4();
extern void *fn_8005631C();
extern int fn_80056290();
extern void *fn_80207C74();
extern short fn_80208F94();
extern signed char fn_80060340();
#pragma use_lmw_stmw on
extern void OSReport();
int fn_80052884(char *self, int idx)
{
    void *obj;
    char *child;
    int a;
    int b;
    int c;
    short s;

    if ((int)self <= 0xa) {
        return 0;
    }
    a = fn_80052AA4((const int *)idx);
    obj = fn_8005631C(lbl_80557568, a);
    if (obj != 0) {
        OSReport(lbl_8045C666 + 0x78, a);
        return 1;
    }
    b = fn_80056290(lbl_80557568, a);
    if (b == 0) {
        OSReport(lbl_8045C666 + 0x8c);
        return 0;
    }
    child = *(char **)(b + 0x10);
    fn_8014CF78(child, a);
    fn_8014CF90(child, (short)fn_80052AA4((const int *)(self + 0x10)));
    fn_8014CFA8(child, (short)fn_80052AA4((const int *)(self + 0x8)));
    if (a < 0x18) {
        fn_8014CF90(child, (short)(a + 0x1ff));
        fn_8014CFA8(child, (short)(a + 0xff));
    }
    fn_8014D068(child, (unsigned char)fn_80052AA4((const int *)(self + 0x18)));
    c = (unsigned char)fn_80052AA4((const int *)(self + 0x28));
    fn_8014D0AC(child, c);
    fn_8014CF58(child)[0x2c] = (unsigned char)fn_80052AA4((const int *)(self + 0x30));
    fn_8014CF58(child)[0x2d] = (unsigned char)fn_80052AA4((const int *)(self + 0x38));
    fn_8014D114(child, 0, (short)fn_80052AA4((const int *)(self + 0x40)));
    fn_8014D114(child, 1, (short)fn_80052AA4((const int *)(self + 0x48)));
    s = fn_80208F94(fn_80207C74(), c);
    fn_8014CF58(child)[0x12] = s;
    if (fn_80060340() == 3) {
        fn_8014CF58(child)[0x12] = 1;
    }
    fn_8014D154(child, (*(short (**)(int))(*(int *)b + 0xd8))(b));
    if (lbl_80557570 == 2) {
        *(int *)(b + 0x348) |= 0x40000000;
    }
    return 1;
}
