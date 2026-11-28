// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804AF600[];
extern char lbl_8049C4BC[];
extern char lbl_8049C4A0[];
extern char lbl_80498544[];
extern char lbl_8049851E[];
extern char lbl_80555838;
extern char lbl_80556CB0;
void fn_8045BE3C(const char*, int, const char*, ...);
void* fn_802F92A8(void*, int);
unsigned fn_803305B8(void*, void*);
unsigned* fn_80330A90(void*, unsigned);
unsigned fn_80330AE4(int *param_1, unsigned *param_2)
{
    unsigned a[1], b[1], c[1], d[1], e[5];
    unsigned local_18 = (unsigned)lbl_804AF600;
    unsigned x, y;
    if (*param_1 == 0) {
        fn_8045BE3C(lbl_8049C4BC, 0x3c, lbl_8049C4A0, lbl_80555838, lbl_80556CB0);
    }
    fn_802F92A8(e, *param_1 + 0x18);
    x = fn_803305B8(e, &local_18);
    if (x == 0) {
        return *fn_80330A90(a, 0);
    }
    y = *param_2;
    if ((x & 3) != 0) {
        fn_8045BE3C(lbl_80498544, 0x54, lbl_8049851E);
    }
    return *fn_80330A90(b, fn_803305B8(&x, &y));
}
