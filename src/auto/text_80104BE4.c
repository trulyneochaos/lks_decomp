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
int fn_80104BE4(char *p, void *arg1, int arg2, void *arg4, void *arg5, void *arg6)
{
    char buf[0x18];
    float pos[8];
    float tmp[6];
    char unk[0x20];
    int cmd;
    int handle;
    float fa, fb;

    fn_800A60E0(buf);
    if (arg1 != 0) {
        fn_800A6130(buf, arg1, p + 0x6c, p + 0xa04);
    }
    handle = fn_800F5A1C(p + 0xa04, (short)fn_80106DE0(p + 0xc), 0);
    if (handle == 0) {
        goto out;
    }
    fn_800F73CC(p + 0x9b8);
    if (fn_800A5774(p + 0xa04)) {
        fn_800A5788(p + 0xa04);
        if (fn_80106DE8(p + 0xc)) {
            char *c = fn_80106DE8(p + 0xc);
            pos[0] = *(float *)(c + 0x7c);
            pos[1] = *(float *)(c + 0x80);
            pos[2] = *(float *)(c + 0x84);
            fn_80106E2C(tmp, p + 0xc);
            pos[0] += tmp[0];
            pos[1] += tmp[1];
            pos[2] += tmp[2];
            fn_800A57AC(p + 0xa04, pos);
            fn_8005EADC(unk, p + 0xc);
            fn_800646B0(unk, tmp);
            fa = (float)(unsigned short)(*(int *)(p + 0x3c) - *(int *)(p + 0x34));
            fb = (float)(unsigned short)(*(int *)(p + 0x40) - *(int *)(p + 0x38));
            tmp[0] += lbl_8055A1A0 * (fa - lbl_8055A1A8);
            tmp[2] += lbl_8055A1A0 * (fb - lbl_8055A1A8);
            fn_800A5790(p + 0xa04, tmp);
            fn_800A5808(p + 0xa04);
        }
    }
    fn_800F5DDC(p + 0x9b8, p + 0x6c, (short)fn_80106DE0(p + 0xc));
    fn_800F5C8C(p + 0x9b8, p + 0x6c, handle);
    fn_800F6068(p + 0x9b8, p + 0xa04, p + 0x6c, arg6, &cmd);
    fn_800F63DC(p + 0x9b8, p + 0x6c, fn_80106DE0(p + 0xc));
    fn_800F5F5C(p + 0x9b8);
out:
    dtor_800A60F0(buf, -1);
    return 0;
}
