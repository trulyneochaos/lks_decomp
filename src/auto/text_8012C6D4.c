// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_8012C6D4(int* a, int b, int* c) {
    int local;

    if (c != 0) {
        if (c[0x28 / 4] != 0) {
            if (a != 0) {
                fn_8018B9C4(c[0x28 / 4], a[1], 3);
            }
            if (b != 0) {
                fn_8018B9C4(c[0x28 / 4], fn_8004FD90(b), 3);
            }
        }
        fn_8007EC84(&local, 0);
        if (a != 0) {
            local = fn_80317C64(a);
        }
        if (b != 0) {
            local = fn_8007EC18(b);
        }
        if (local != 0) {
            fn_803345C4(&local, 1);
        }
    }
}
