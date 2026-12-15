// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec;

extern float lbl_8055A1A0;
extern const double lbl_8055A1A8;
extern void fn_800A60E0(void *);
extern int fn_800A6130(void *, char *, void *, void *);
extern int fn_80106DE0(void *);
extern int fn_800F5A1C(void *, int, void *);
extern void fn_800F73CC(void *);
extern int fn_800A5774(void *);
extern void fn_800A5788(void *);
extern char *fn_80106DE8(void *);
extern void fn_80106E2C(float *, void *);
extern void fn_800A57AC(void *, void *);
extern void fn_8005EADC(void *, void *);
extern void fn_800646B0(void *, void *);
extern void fn_800A5790(void *, void *);
extern void fn_800A5808(void *);
extern void fn_800F5DDC(void *, void *, int);
extern void fn_800F5C8C(void *, void *, int);
extern void fn_800F6068(void *, void *, void *, void *, void *);
extern void fn_800F63DC(void *, void *, int);
extern void fn_800F5F5C(void *);
extern void dtor_800A60F0(void *, int);
extern void fn_800F6868(void *, void *, void *, void *, void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
static inline void PSVECAdd(const void *a, const void *b, void *out)
{
    ((Vec *)out)->x = ((const Vec *)a)->x + ((const Vec *)b)->x;
    ((Vec *)out)->y = ((const Vec *)a)->y + ((const Vec *)b)->y;
    ((Vec *)out)->z = ((const Vec *)a)->z + ((const Vec *)b)->z;
}
int fn_80104BE4(char *p, void *arg1, int arg2, void *arg4, void *arg5, void *arg6)
{
    char *base;
    char *sub;
    char *mgr;
    char buf[0x18];
    Vec pos;
    Vec tmp;
    char unk[0x20];
    int cmd;
    int handle;
    float fa, fb;
    char *c;

    base = p;
    sub = p + 0x6c;
    mgr = p + 0x9b8;
    fn_800A60E0(buf);
    if (arg1 != 0) {
        fn_800A6130(buf, arg1, base + 0xa04, sub);
    }
    handle = fn_800F5A1C(base + 0xa04, (short)fn_80106DE0(base + 0xc), 0);
    if (handle != 0) {
        fn_800F73CC(mgr);
        if (fn_800A5774(base + 0xa04)) {
            fn_800A5788(base + 0xa04);
            if (fn_80106DE8(base + 0xc) != 0) {
                c = fn_80106DE8(base + 0xc);
                pos.x = *(float *)(c + 0x7c);
                pos.y = *(float *)(c + 0x80);
                pos.z = *(float *)(c + 0x84);
                fn_80106E2C(&tmp.x, base + 0xc);
                PSVECAdd(&pos, &tmp, &pos);
                fn_800A57AC(base + 0xa04, &pos);
                fn_8005EADC(unk, base + 0xc);
                fn_800646B0(unk, &tmp.x);
                fa = (float)(unsigned short)(*(int *)(base + 0x3c) - *(int *)(base + 0x34));
                fb = (float)(unsigned short)(*(int *)(base + 0x40) - *(int *)(base + 0x38));
                tmp.x += lbl_8055A1A0 * (fa - lbl_8055A1A8);
                tmp.z += lbl_8055A1A0 * (fb - lbl_8055A1A8);
                fn_800A5790(base + 0xa04, &tmp.x);
                fn_800A5808(base + 0xa04);
            }
        }
        fn_800F5DDC(mgr, sub, (short)fn_80106DE0(base + 0xc));
        fn_800F5C8C(mgr, sub, handle);
        fn_800F6868(mgr, base + 0xa04, sub, arg6, &cmd);
        fn_800F63DC(mgr, sub, fn_80106DE0(base + 0xc));
        fn_800F5F5C(mgr);
    }
    dtor_800A60F0(buf, -1);
    return 0;
}
