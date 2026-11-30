typedef struct { float x, y, z; } Vec3;
extern void *lbl_80556250;
extern const float lbl_8055C8E4;
extern const float lbl_8055C8E8;
extern const float lbl_8055C8B0;
extern const float lbl_8055C8E0;
extern Vec3 *fn_8004CCE0(Vec3 *, float, float, float);
extern void fn_8029FA08(void *, int, int, void *, int, int, Vec3 *, float);
extern void fn_8022F344(void);

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8022F600(void *self)
{
    Vec3 v;
    Vec3 tmp;
    fn_8022F344();
    v = *fn_8004CCE0(&tmp, lbl_8055C8E4, lbl_8055C8E8, lbl_8055C8B0);
    fn_8029FA08(self, 0x1a, 0, lbl_80556250, 1, 3, &v, lbl_8055C8E0);
}
