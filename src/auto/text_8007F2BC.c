// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_8007C0BC(void *);
extern int fn_8007C188(void *);
typedef struct { char *p; } Holder;
typedef struct { float x, y, z; } Vec;
typedef struct { char *p; int n; } Res;
extern int fn_803371E4(void *);
extern void *fn_803370CC(void *, int);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_80498362[];
extern char lbl_80498348[];
extern char lbl_8049833E[];
extern char lbl_805550BC[];
extern void fn_800724D4(float *, float *);
extern void fn_80072514(float *, float *);
void fn_8007F2BC(char *self)
{
    Holder h;
    int n, i;
    float v[3], a[3], b[3];

    if (fn_8007C0BC(self) == 0)
        return;
    h.p = (char *)fn_8007C188(self);
    n = fn_803371E4(&h);
    for (i = 0; i < n; i++) {
        if (fn_8007C0BC(self) == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498362, 0x27, lbl_80498348, lbl_8049833E, lbl_805550BC);
        if ((char)fn_803370CC(self, i) == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498362, 0x27, lbl_80498348, lbl_8049833E, lbl_805550BC);
        v[0] = *(float *)(h.p + 0x20);
        v[1] = *(float *)(h.p + 0x24);
        v[2] = *(float *)(h.p + 0x28);
        a[0] = *(float *)(h.p + 0x2c);
        a[1] = *(float *)(h.p + 0x30);
        a[2] = *(float *)(h.p + 0x34);
        fn_800724D4(v, a);
        b[0] = v[0];
        b[1] = v[1];
        b[2] = v[2];
        fn_80072514((float *)(self + 0x64), b);
    }
}
