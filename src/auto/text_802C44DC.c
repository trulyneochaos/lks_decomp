// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_8055DA10;
extern float fn_802C391C(void *);
extern float fn_801581C4(void);
extern void fn_8027B34C(void *, int, float);
extern void fn_8027B5A8(void *, int, float);
void fn_802C44DC(char *self)
{
    int *q;

    (*(void (**)(char *, char *, int))(*(int *)(self + 0x70) + 0xc))(self + 0x70, self + 0x20, 1);
    q = (int *)(self + 0xfc);
    if (q != 0) {
        float g;
        float f;

        fn_802C391C(q);
        g = fn_801581C4();
        f = *(float *)(self + 0x34) * g;
        if (*q != 0) {
            fn_8027B34C((void *)*q, 0, f);
        }
        if ((*(unsigned int *)(self + 0x3c) & 2) != 0) {
            if (*q != 0) {
                fn_8027B5A8((void *)*q, 0, *(float *)(self + 0x128));
            }
            if (*q != 0) {
                fn_8027B5A8((void *)*q, 1, *(float *)(self + 0x12c));
            }
            if (*q != 0) {
                fn_8027B5A8((void *)*q, 2, *(float *)(self + 0x130));
            }
        }
    }
}
