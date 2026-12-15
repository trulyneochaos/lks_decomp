// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_8007C0BC(void *);
extern int fn_8007C188(void *);
typedef struct { char *p; } Holder;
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
    void *p;
    int n, i;
    int tmp;
    int e[3];
    float a[3], b[3], c[3];

    if (fn_8007C0BC(self) == 0)
        return;
    p = (void *)fn_8007C188(self);
    fn_803371E4(&p);
    n = (int)fn_803370CC(&p, 0);
    for (i = 0; i < n; i++) {
        if (i == 0) {
            tmp = fn_803370CC(&p, 0) == 0 ? 1 : 0;
            if (tmp == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_80498362, 0x27, lbl_80498348, lbl_805550BC);
        } else {
            tmp = fn_803370CC(&p, i) == 0 ? 1 : 0;
            if (tmp == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_80498362, 0x27, lbl_80498348, lbl_805550BC);
        }
    }
}
