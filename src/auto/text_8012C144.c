// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern char lbl_80466AD7[], lbl_8049F268[];
void OSReport(const char *, ...);
void **fn_8012C2A0(void **, void *);
void fn_8007EC84(void **, void *);
void *fn_80317D24(void *);
void *fn_80317C64(void *);
void *fn_8007C78C(void *);
void *fn_8007EC18(void *);
void fn_80334964(void **, int, int, int, int, int);
void fn_80334A80(void **, int, int, int, int);
void fn_803349F8(void **, int, int, int);
void fn_80333270(void **, int);
void fn_803345C4(void **, int);
void fn_803346A8(void **, int);
void fn_8012C144(void *a, void *b)
{
    void *first, *second, *tmp;
    fn_8012C2A0(&first, 0);
    fn_8007EC84(&second, 0);
    if (a) {
        first = fn_80317D24(a);
        second = fn_80317C64(a);
    } else if (b) {
        first = *fn_8012C2A0(&tmp, fn_8007C78C(b));
        second = fn_8007EC18(b);
    }
    if (first) {
        fn_80334964(&first, 6, 128, 0, 3, 255);
        fn_80334A80(&first, 1, 4, 1, 0);
        fn_803349F8(&first, 1, 3, 0);
        fn_80333270(&first, 0);
    } else {
        OSReport(lbl_80466AD7 + 0x60, lbl_8049F268);
    }
    if (second) {
        fn_803345C4(&second, -1);
        fn_803346A8(&second, -1);
    } else {
        OSReport(lbl_80466AD7 + 0x6f, lbl_8049F268);
    }
}
