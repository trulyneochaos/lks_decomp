// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on

extern int fn_8018B9C4();
extern void fn_8012C574();
extern void fn_8012C2A0();
extern void fn_8007EC84();
extern int fn_80317ED0();
extern int fn_80317D24();
extern int fn_80317C64();
extern int fn_803361E8();
extern int fn_8007C78C();
extern int fn_8007EC18();
extern void fn_8033A05C();
extern void fn_80339BB4();
extern void fn_80339358();
extern void fn_80339434();
extern void fn_80339DBC();
extern void fn_80339EE8();
extern void fn_80339560();
extern void fn_80339690();
extern void fn_8033A378();
extern void fn_80334964();
extern void fn_80334A80();
extern void fn_803349F8();
extern void fn_80333270();
extern int OSReport(const char *, ...);
extern char lbl_80466AD7[];
extern char lbl_8049F278[];
#pragma optimize_for_size on
void fn_8012C2F4(int a, int b, int c)
{
    int t1;
    int t2;
    int t3;
    int tmp;

    if (c != 0) {
        if (*(int*)(c + 0x28))
            fn_8018B9C4(*(int*)(a + 4), *(int*)(c + 0x28), 4);
        fn_8012C574(&t1, 0);
        fn_8012C2A0(&t2, 0);
        fn_8007EC84(&t3, 0);
        if (a != 0) {
            t1 = fn_80317ED0(a);
            t2 = fn_80317D24(a);
            t3 = fn_80317C64(a);
        }
        if (b != 0) {
            t1 = fn_803361E8(b);
            tmp = fn_8007C78C(b);
            fn_8012C2A0(&tmp, tmp);
            t2 = tmp;
            t3 = fn_8007EC18(b);
        }
        if (t1 != 0) {
            fn_8033A05C(&t1, 1);
            fn_80339BB4(&t1, 0, 0, 0, 4);
            fn_80339358(&t1, 0, 0, 1, 2, 3);
            fn_80339358(&t1, 3, 0, 1, 2, 0);
            fn_80339434(&t1, 0, 0, 3);
            fn_80339DBC(&t1, 0, 15, 15, 15, 15);
            fn_80339EE8(&t1, 0, 0, 0, 0, 1, 0);
            fn_80339560(&t1, 0, 5, 7, 4, 7);
            fn_80339690(&t1, 0, 0, 0, 0, 1, 0);
            fn_8033A378(&t1, 0);
        } else {
            OSReport(lbl_80466AD7 + 0x60, lbl_8049F278);
        }
        if (t2 != 0) {
            fn_80334964(&t2, 7, 0, 0, 7, 0xff);
            fn_80334A80(&t2, 1, 4, 5, 0);
            fn_803349F8(&t2, 1, 3, 0);
            fn_80333270(&t2, 0);
        } else {
            OSReport(lbl_80466AD7 + 0x6f, lbl_8049F278);
        }
        if (t3 == 0)
            OSReport(lbl_80466AD7 + 0x6f, lbl_8049F278);
    }
}
