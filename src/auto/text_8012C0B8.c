// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void fn_8018B9C4(int, int, int);
extern int fn_8004FD90(int);
extern void fn_8012C144(int*, int);
void fn_8012C0B8(int* a, int b, int* c) {
    if (c != 0) {
        if (c[0x28 / 4] != 0) {
            if (a != 0) {
                fn_8018B9C4(c[0x28 / 4], a[1], 0);
            } else if (b != 0) {
                fn_8018B9C4(c[0x28 / 4], fn_8004FD90(b), 0);
            }
        }
        fn_8012C144(a, b);
    }
}
