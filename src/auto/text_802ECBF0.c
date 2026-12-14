// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec3;

extern int fn_80166CB8(int, int);
extern void *fn_8004CCE0(void *, float, float, float);
extern int fn_8029FA08(int *, int, int, int, int, int, float, void *);
extern void fn_801649F8(int *, int *);
extern void fn_801648D8(int *, int, int *);
extern void fn_80164CD8(int *, int, float);
extern void fn_80164C74(int *, int, float);
extern int lbl_80556988;
extern float lbl_8055E1A0, lbl_8055E1A4;
void fn_802ECBF0(int *self)
{
    typedef struct { float x, y, z; } Vec;
    Vec pos, tmp;
    int *ac;

    ac = (int *)fn_80166CB8(self[30], self[32]);
    if (ac) {
        *(char *)&self[31] = 1;
        if (self[32]) {
            pos = *(Vec *)fn_8004CCE0(&tmp, lbl_8055E1A4, lbl_8055E1A4, lbl_8055E1A4);
            if (fn_8029FA08(self, self[32], 0, lbl_80556988, 0, 3, lbl_8055E1A0, &pos)) {
                self[4] = 3;
                fn_801649F8(ac, &lbl_80556988);
                fn_801648D8(ac, 2, &lbl_80556988);
                fn_80164CD8(ac, 2, lbl_8055E1A0);
                fn_80164C74(ac, 2, lbl_8055E1A4);
            }
        }
    }
}
