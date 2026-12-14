// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802717F0(int *);
extern int fn_80166CB8(int, int);
extern void *fn_8004CCE0(void *, float, float, float);
extern int fn_8029FA08(int *, int, int, int, int, int, float, void *);
extern int lbl_80556348;
extern float lbl_8055CC74, lbl_8055CC78;
void fn_802714F0(int *self)
{
    typedef struct { float x, y, z; } Vec;
    Vec pos, tmp;

    fn_802717F0(self);
    if (fn_80166CB8(self[30], self[32]))
        *(char *)&self[31] = 1;
    if (self[32]) {
        pos = *(Vec *)fn_8004CCE0(&tmp, lbl_8055CC78, lbl_8055CC78, lbl_8055CC78);
        if (fn_8029FA08(self, self[32], 0, lbl_80556348, 0, 3, lbl_8055CC74, &pos))
            self[4] = 3;
    }
}
