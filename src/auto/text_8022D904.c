// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80166CB8(void *, int);
extern float fn_80165A48(void *, int);
extern float fn_801659F0(void *, int);
extern int fn_80164EB8(void *, int);
extern char lbl_80476535[];
extern float lbl_8055C89C;
float fn_80165A48(void *, int);
float fn_801659F0(void *, int);
void fn_802B6570(char *);
void fn_8022D904(char *self)
{
    int r;
    float a;
    float b;

    r = fn_80166CB8(*(void **)(self + 0x78), 0x16);
    if (*(unsigned char *)(self + 0x8c) == 0) {
        a = fn_80165A48((void *)r, 2);
        a = a - lbl_8055C89C;
        b = fn_801659F0((void *)r, 2);
        if (b >= a) {
            fn_802B6570(lbl_80476535 + 0x2e);
            *(unsigned char *)(self + 0x8c) = 1;
        }
    }
    if (fn_80164EB8((void *)r, 2) != 0) {
        *(int *)(self + 0x10) = 3;
    }
}
