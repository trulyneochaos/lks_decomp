// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_801C9170(int* p) {
    int i;
    for (i = 0; i < 255; i++) {
        (p + 1)[i] = 0;
    }
    p[256] = 0;
}

void fn_801C91DC(int* p, int i, int v) {
    (p + 1)[i] = v;
}
