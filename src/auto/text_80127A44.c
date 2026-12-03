// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float x, y, z;
} Vec3;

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
