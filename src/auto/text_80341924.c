// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8048EF11[];
void fn_80166BFC(void *, int, int);
void *fn_80166CB8(void *, int);
void fn_80165C98(int *, void *, char *);
void fn_8034042C(void *, int *);
void fn_80341924(unsigned char *a)
{
    void *p = *(void **)(a + 4);
    int value[3], copy[3];

    if (p && (unsigned char)(a[0x11f8] + 0xfe) <= 2) {
        fn_80166BFC(p, 123, 5);
        p = fn_80166CB8(*(void **)(a + 4), 123);
        if (p) {
            fn_80165C98(value, p, lbl_8048EF11);
            copy[0] = value[0];
            copy[1] = value[1];
            copy[2] = value[2];
            fn_8034042C(a, copy);
        }
    }
}
