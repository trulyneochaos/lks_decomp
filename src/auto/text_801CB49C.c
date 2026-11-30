// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_8055BCE0;
extern char lbl_80472D38[];
int fn_801CB4D4(void* a, int b);

int fn_801CB49C(int x) {
    return (unsigned int)(x - 0x20) >> 31;
}

int fn_801CB4A8(int x) {
    return x == 0x1c;
}

int fn_801CB4B8(int x) {
    return fn_801CB4D4(&lbl_8055BCE0, x);
}

int fn_801CB4C4(int x) {
    return fn_801CB4D4(lbl_80472D38, x);
}

int fn_801CB4D4(void* pa, int pb) {
    unsigned char* a = (unsigned char*)pa;
    unsigned char* b = (unsigned char*)pb;
    int r = 0;
    while (*a != 0xff) {
        unsigned int c = *a;
        if (*b == c) {
            if (c != 0) {
                unsigned int d = *++a;
                if (d == 0xff) break;
                if (b[1] == d) {
                    r = 1;
                    break;
                }
            } else {
                r = 1;
                break;
            }
        }
        a++;
    }
    return r;
}

