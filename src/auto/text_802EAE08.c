// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec3;

extern const float lbl_8055E0F8;
extern const float lbl_8055E120;
extern char lbl_804871FD[];
extern void *lbl_8055B330;
extern int lbl_80556960;
extern void *fn_80166CB8(void *, void *);
extern int fn_80164BD8(void *, int, int);
extern Vec3 *fn_8004CCE0(Vec3 *, float, float, float);
extern int fn_8029FA08(void *, int, int, void *, int, int, Vec3 *, float);
extern int fn_80164D88(void *, int, void *, int, float);
extern void fn_801972B4(void *, int);
extern void fn_802EA78C(void *);

#pragma use_lmw_stmw on

void fn_802EAE08(char *self)
{
    void *entry;
    Vec3 vec;
    Vec3 vec2;

    if ((entry = fn_80166CB8(*(void **)(self + 0x78), lbl_8055B330)) == 0)
        return;
    fn_80164BD8(entry, 1, lbl_80556960);
    vec = *fn_8004CCE0(&vec2, lbl_8055E0F8, lbl_8055E0F8, lbl_8055E0F8);
    if (fn_8029FA08(self, 3, 0, lbl_804871FD + 0x129, 0, 3, &vec, lbl_8055E120) == 0)
        return;
    *(int *)&self[0x10] = 3;
    fn_80164D88(entry, 5, lbl_804871FD + 0x138, 0, lbl_8055E120);
    fn_801972B4(&self[0x80], 0);
    fn_802EA78C(self);
}
