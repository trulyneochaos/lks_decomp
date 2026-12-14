// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80081F30(void *);
extern void fn_8027B5A8(int, int, float);

int fn_802BD10C(int a, int b, int c, float f) {
    int *p = (int *)(a + b * 0x44 + 0x38);

    if (fn_80081F30(p) == 0) {
        return 0;
    }
    switch (c) {
    case 0:
        if (*p != 0) {
            fn_8027B5A8(*p, 0, f);
        }
        break;
    case 1:
        if (*p != 0) {
            fn_8027B5A8(*p, 1, f);
        }
        break;
    case 2:
        if (*p != 0) {
            fn_8027B5A8(*p, 2, f);
        }
        break;
    }
    return 1;
}
