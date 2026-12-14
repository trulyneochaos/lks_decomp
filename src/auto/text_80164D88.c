// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801663AC(void *);
extern void *fn_80163E9C(void *);
extern void fn_80163E08(void *, float);
extern void OSReport(const char *, ...);
extern char lbl_80468528[];
extern char lbl_804A2545[];
extern float lbl_8055ABB0;

typedef struct {
    char pad0[0x10];
    void *unk10;
    void *unk14;
    char pad18[0x18];
    void *items[0x18];
} Ctx;
int fn_80164D88(unsigned char *param_1, int param_2, void *param_3, int param_4, float f1)
{
    void *p;
    void *q;

    if (fn_801663AC(param_1) == 0)
        return 0;
    p = fn_80163E9C(*(void **)(param_1 + 0x10));
    q = (void *)(*(int (**)(void *, void *, int))(*(int *)p + 0x3c))(p, param_3, 1);
    if (q == 0) {
        OSReport(lbl_80468528 + 0x2e3, 0x1e3, param_4, lbl_80468528 + 0x2d, *(void **)(param_1 + 0x14), param_3, lbl_804A2545, *(void **)(param_1 + 0xa8));
        return 0;
    }
    fn_80163E08(*(void **)(param_1 + param_2 * 4 + 0x18), lbl_8055ABB0);
    (*(void (**)(void *, int, int))(*(int *)q + 0x48))(q, 0, 1);
    (*(void (**)(void *, void *, int, int))(*(int *)q + 0x44))(q, *(void **)(param_1 + param_2 * 4 + 0x18), 1, 0);
    *(float *)(param_1 + param_2 * 4 + 0x48) = f1;
    if (param_4 != -1)
        *(int *)(param_1 + param_2 * 4 + 0x78) = param_4;
    return 1;
}
