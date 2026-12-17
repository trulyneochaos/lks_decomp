// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_8012C5C8(int* a, int b, int* c) {
    int local;
    int tmp;

    if (c != 0) {
        if (c[0x28 / 4] != 0) {
            if (a != 0) {
                fn_8018B9C4(c[0x28 / 4], a[1], 2);
            }
            if (b != 0) {
                fn_8018B9C4(c[0x28 / 4], fn_8004FD90(b), 2);
            }
        }
        fn_8012C2A0(&local, 0);
        if (a != 0) {
            local = fn_80317D24(a);
        }
        if (b != 0) {
            local = *(int*)fn_8012C2A0(&tmp, fn_8007C78C(b));
        }
        if (local != 0) {
            fn_80334964(&local, 6, 0x80, 0, 3, 0xff);
            fn_80334A80(&local, 1, 4, 5, 0);
            fn_80333270(&local, 0);
        }
    }
}
