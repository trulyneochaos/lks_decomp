// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80081F30(void *);
extern void fn_8027B5A8(int, int, float);

int fn_802BD10C(int a, int b, int c, float f) {
    int *p = (int *)(a + b * 0x44 + 0x38);

    if (fn_80081F30(p) == 0) {
        return 0;
    }
    if (c == 1) {
        goto one;
    }
    if (c >= 1) {
        goto two;
    }
    if (c < 0) {
        goto done;
    }
    if (*p != 0) {
        fn_8027B5A8(*p, 0, f);
    }
    goto done;
one:
    if (*p != 0) {
        fn_8027B5A8(*p, 1, f);
    }
    goto done;
two:
    if (c < 3) {
        if (*p != 0) {
            fn_8027B5A8(*p, 2, f);
        }
    }
done:
    return 1;
}
