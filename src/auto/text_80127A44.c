// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float x, y, z;
} Vec3;

typedef struct {
    char pad[0x14];
    float x, y;
} In_t;

typedef struct {
    char pad[0x10];
    char sub[0x68];
} Obj68;

extern float lbl_8055A634;
extern float lbl_8055A638;
extern float lbl_8055A5E8;

extern float fn_8007235C(float);
extern void fn_8004CCE0(Vec3 *, float, float, float);
extern void fn_80126680(Obj68 *, Vec3 *);

void fn_80127A44(void *self, Vec3 *in)
{
    Vec3 v;
    int i;

    if (*(unsigned char *)((char *)self + 0xE8) != 0) {
        *(float *)((char *)self + 0xE0) = fn_8007235C(in->x * lbl_8055A634);
        *(float *)((char *)self + 0xE4) = fn_8007235C(in->y * lbl_8055A638);
    } else {
        *(float *)((char *)self + 0xE0) = lbl_8055A5E8;
        *(float *)((char *)self + 0xE4) = lbl_8055A5E8;
    }
    fn_8004CCE0(&v, lbl_8055A5E8, lbl_8055A5E8, lbl_8055A5E8);
    for (i = 0; i < 2; i++) {
        v.x = *(float *)((char *)self + 0xE0);
        fn_80126680((Obj68 *)((char *)self + i * 0x68 + 0x10), &v);
    }
}
