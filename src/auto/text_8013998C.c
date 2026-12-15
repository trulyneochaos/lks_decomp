// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8005FE94(int);
extern void fn_80181F4C(char *, int, int);
extern int fn_80181F60(char *, int);
extern signed char fn_80060340(void);
extern void *fn_8014E8EC(char *, int);
extern void *fn_80056614(char *, int);
extern void fn_8014D564(void *, int, int);
extern float fn_8014D8D0(void *);
extern int fn_8004F544(void *);
extern int fn_8014D0B8(void *);
extern float lbl_8055A890;
extern float lbl_8055A894;
extern char *lbl_80557800;
extern char *lbl_80557568;
#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_8013998C(char *self)
{
    char *tbl = (char *)fn_8005FE94(0) + 0x32030;
    void *obj;
    void *slot;
    float f;

    fn_80181F4C(tbl, 0xdc, 0);
    fn_80181F4C(tbl, 0xdd, 0);
    fn_80181F4C(tbl, 0xc2, 0);
    if (fn_80060340() >= 3)
        fn_80181F4C(tbl, 0xc2, 1);
    obj = fn_8014E8EC(lbl_80557800, *(short *)(self + 6));
    if (obj != 0) {
        slot = fn_80056614(lbl_80557568, *(short *)(self + 6));
        fn_8014D564(obj, 0x3b, 0);
        fn_8014D564(obj, 0x3c, 0);
        f = fn_8014D8D0(obj);
        if (f <= lbl_8055A890)
            fn_8014D564(obj, 0x3b, 1);
        else if (f >= lbl_8055A894)
            fn_8014D564(obj, 0x3c, 1);
        fn_8014D564(obj, 0x43, 0);
        if (slot != 0 && fn_8004F544(slot) == 2)
            fn_8014D564(obj, 0x43, 1);
        fn_8014D564(obj, 0x39, 0);
        if (*(unsigned char *)(self + 0x249) != 0)
            fn_8014D564(obj, 0x39, 1);
        fn_8014D0B8(obj);
        if (slot != 0) {
            short v = *(short *)((char *)slot + 0x406);
            if (v >= 0) {
                if (fn_80181F60(tbl, v + 0x82) != 0)
                    fn_80181F4C(tbl, 0xdd, 1);
                else
                    fn_80181F4C(tbl, 0xdc, 1);
            }
        }
    }
}
#pragma use_lmw_stmw on
