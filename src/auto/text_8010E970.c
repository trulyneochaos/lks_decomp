// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_8049C624[];
void fn_8010E970(int *p) {
    p[2] = 0;
    p[1] = 0;
    p[0] = (int)&lbl_8049C624;
    p[3] = 0;
    p[4] = 0;
}

void fn_8010E994(int* p) {
    p[0] = 0;
    p[1] = 0;
}

static int *find_tail(int *cur) {
    if (cur == 0) {
        return 0;
    }
    while (cur[2] != 0) {
        cur = (int *)cur[2];
    }
    return cur;
}

void fn_8010E9A4(int *p, int *x) {
    int *n;
    if (p[1] == 0) {
        p[1] = (int)x;
        return;
    }
    n = (int *)p[1];
    while (n[2] != 0) {
        n = (int *)n[2];
    }
    n[2] = (int)x;
    if (x != 0) {
        x[1] = (int)n;
    }
}

