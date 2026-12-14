// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern short lbl_805576D0;
extern float lbl_80559580;
extern float lbl_80559584;
extern float lbl_80559488;
extern void fn_8004CCE0(float *p, float a, float b, float c);
extern char *fn_802CC0A0(void);
extern void fn_8005FE94(int);
extern unsigned short fn_80060470(void);
extern void fn_802CB688(char *self, int a, void *c);
extern void fn_802CB694(char *self, int a, void *c);
extern void fn_802CB67C(char *self, int a, void *c);
typedef struct
{
    float x, y, z;
} Vec3;
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_800C0778(int *out, char *self)
{
    float vec[3];
    char *mgr;
    void *w;
    unsigned short kind;

    if (*(short *)((char *)&lbl_805576D0 + 2) == 0) {
        fn_8004CCE0(vec, lbl_80559580, lbl_80559584, lbl_80559488);
        w = vec;
        ((int *)out)[0] = ((int *)w)[0];
        ((int *)out)[1] = ((int *)w)[1];
        ((int *)out)[2] = ((int *)w)[2];
    } else {
        mgr = fn_802CC0A0() + 0x260;
        fn_8005FE94(0);
        kind = fn_80060470();
        if (kind == 1) {
            fn_802CB688(mgr, *(int *)(self + 0xac), vec);
        } else if (kind == 2) {
            fn_802CB694(mgr, *(int *)(self + 0xac), vec);
        } else {
            fn_802CB67C(mgr, *(int *)(self + 0xac), vec);
        }
        w = vec;
        ((int *)out)[0] = ((int *)w)[0];
        ((int *)out)[1] = ((int *)w)[1];
        ((int *)out)[2] = ((int *)w)[2];
    }
}
