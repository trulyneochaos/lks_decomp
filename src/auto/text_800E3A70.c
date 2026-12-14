// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_80559E38;
extern float lbl_80559E10;
extern float lbl_80559E3C;
extern float lbl_80559E40;
extern float lbl_80559E44;
extern void fn_8004CCE0(float *, float, float, float);
extern float PSVECSquareDistance(void *, void *);
extern void fn_800AEE70(void);
extern void fn_800B2F50(int, int);

typedef struct Vec {
    float x, y, z;
} Vec;
int fn_800E3A70(Vec *self)
{
    Vec dir;

    fn_8004CCE0(&dir.x, lbl_80559E38, lbl_80559E10, lbl_80559E3C);
    if (PSVECSquareDistance(&dir, (float *)self) < lbl_80559E40) {
        if (self->y < lbl_80559E44) {
            fn_800AEE70();
            fn_800B2F50(7, 0);
        } else {
            fn_800AEE70();
            fn_800B2F50(1, 0);
        }
        return 1;
    }
    return 0;
}
