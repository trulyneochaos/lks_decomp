// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern float fn_8014F704(void *);
extern float fn_8014F70C(void *);
extern float fn_8014F714(void *);
extern float fn_8014F6FC(void *);
extern void fn_8015141C(void *, int, int);
extern void fn_80151B38();
extern int fn_80090AD4(char *, char *);
extern char lbl_80467527[];
void fn_80144A68(char *self, char *name, void *a, void *b)
{
    float f = fn_8014F704(self + 0x1c);
    if (fn_80090AD4(name, lbl_80467527) == 0) {
        f = fn_8014F70C(self + 0x1c);
    } else if (fn_80090AD4(name, lbl_80467527 + 5) == 0) {
        f = fn_8014F714(self + 0x1c);
    } else if (fn_80090AD4(name, lbl_80467527 + 0xe) == 0) {
        f = fn_8014F6FC(self + 0x1c);
    } else if (fn_80090AD4(name, lbl_80467527 + 0x17) == 0) {
        fn_8015141C(self + 0x1c, 8, 1);
    } else if (fn_80090AD4(name, lbl_80467527 + 0x26) == 0) {
        fn_8015141C(self + 0x1c, 8, 1);
        f = fn_8014F70C(self + 0x1c);
    } else if (fn_80090AD4(name, lbl_80467527 + 0x35) == 0) {
        fn_8015141C(self + 0x1c, 1, 0);
    } else if (fn_80090AD4(name, lbl_80467527 + 0x46) == 0) {
        f = fn_8014F70C(self + 0x1c);
        fn_8015141C(self + 0x1c, 1, 0);
    }
    fn_80151B38(self + 0x1c, f, b, a);
}
