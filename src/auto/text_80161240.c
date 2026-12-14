// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct V3 { float x, y, z; } V3;

extern float lbl_8055AB18;
extern float lbl_8055AB20;
extern float lbl_8055AB24;
extern float lbl_80555B9C;
void fn_801016CC(void *a, void *b, int c);
void fn_8004BDB4(float *dst, const float *src);
void fn_8007E818(void *self, void *v);
void fn_8007EFE8(void *self);
void fn_8007F12C(void *self);
void fn_80059BA8(float *dst, const float *a, const float *b);
void fn_80072780(float *v, float *q);
void fn_8004BFD8(float *v, float f);
void fn_8004BFF4(float *dst, float *a, const float *b);
void fn_8007E994(void *self, float x, float y, float z);
int fn_80161240(void *a, void *self, void *other, int c, void *p5, void *p6, void *p7)
{
    float pos[3];
    float dir[3];
    float tmp[3];

    if (p6 != 0) {
        fn_801016CC(p6, dir, 0);
        fn_8004BDB4(pos, dir);
        pos[1] += lbl_8055AB24;
        fn_8007E818(a, pos);
        fn_8007EFE8(a);
        fn_8007F12C(a);
    }
    if (p5 != 0) {
        fn_80059BA8(tmp, p7, pos);
        fn_80072780(tmp, tmp);
        fn_8004BFD8(tmp, lbl_80555B9C);
        fn_8004BFF4(tmp, tmp, pos);
        fn_8007E818(p5, tmp);
        fn_8007E994(p5, lbl_8055AB20, lbl_8055AB20, lbl_8055AB20);
        fn_8007EFE8(p5);
        fn_8007F12C(p5);
    }
    return 1;
}
