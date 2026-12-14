// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

static inline int *find_tail(int *cur) {
    if (cur == 0) {
        return 0;
    }
    while (cur[2] != 0) {
        cur = (int *)cur[2];
    }
    return cur;
}

#pragma optimize_for_size on
void fn_8010E07C(int *p, int *x) {
    int *tail;
    if (p[29] == 0) {
        p[29] = (int)x;
        return;
    }
    tail = find_tail((int *)p[29]);
    tail[2] = (int)x;
    if (x != 0) {
        x[1] = (int)tail;
    }
}
