// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802E2B60(void *, float);
extern int fn_80169180(void);
extern int fn_80166CB8(int, int);
extern void fn_8019B3C0(void *);
extern int fn_80164EB8(int, int);
extern void fn_8019A724(void *);
extern float lbl_8055B4D4;
void fn_8019A688(char *self)
{
    int r;
    int v;

    if (*(int *)(self + 0xa8) == 0) {
        *(int *)(self + 0x10) = 0;
    } else {
        fn_802E2B60((char *)fn_80169180() + 0x6a24, lbl_8055B4D4);
        r = fn_80166CB8(*(int *)(self + 0x78), 3);
        if (r != 0) {
            fn_8019B3C0(self);
            v = fn_80164EB8(r, 0);
            if (v != 0) {
                *(int *)(self + 0x10) = 3;
            }
            fn_8019A724(self);
        }
    }
}
