// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80166CB8(void *, int);
extern void fn_80164BD8(void *, int, void *);
extern void fn_80164D88(void *, int, void *, int, float);
extern int fn_80164EB8(void *, int);
extern float lbl_80556DD0; /* sda21 data symbol, not a literal */
extern float lbl_8055E778;
void fn_80341840(unsigned char *param_1)
{
    void *p;

    p = *(void **)(param_1 + 4);
    if (p == 0)
        return;
    p = fn_80166CB8(p, 0x7b);
    if (p == 0)
        return;
    switch (param_1[0x11f8]) {
    case 0:
        break;
    case 2:
        fn_80164BD8(p, 1, &lbl_80556DD0);
        param_1[0x11f8] = 2;
        fn_80164D88(p, 0, &lbl_80556DD0, 1, lbl_8055E778);
        break;
    case 3:
        if (fn_80164EB8(p, 0) != 0) {
            param_1[0x11f8] = 3;
        }
        break;
    case 4:
        if (fn_80164EB8(p, 1) != 0) {
            param_1[0x11f8] = 0;
        }
        break;
    }
}
