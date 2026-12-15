// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_8007C0BC(void *);
extern int fn_8007C188(void *);
typedef struct { char *p; } Holder;
typedef struct { float x, y, z; } Vec;
typedef struct { char *p; int n; } Res;
typedef struct { char *p; int n; } ResVtxPos;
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
    unsigned int i;
    Res r;
    Vec a, b;

    if (fn_8007C0BC(self) == 0)
        return;
    r.p = (char *)fn_8007C188(self);
    r.n = fn_803371E4(&r);
    for (i = 0; i < (unsigned int)r.n; i++) {
        if ((char)fn_803370CC(&r, i) == 0)
            Panic__Q24nw4r2dbFPCciPCce("g3d_resvtx_ac.h", 0x27, "%s::%s: Object not valid.", "ResVtxPos", "ref");
        a = *(Vec *)(r.p + 0x20);
        b = *(Vec *)(r.p + 0x2c);
        fn_800724D4((float *)&a, (float *)&b);
        fn_80072514((float *)(self + 0x64), (float *)&a);
    }
}
