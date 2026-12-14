// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec;

extern float lbl_80559E24, lbl_80559E5C, lbl_80559E98, lbl_80559E9C, lbl_80559EA0;
extern float lbl_80559EA4, lbl_80559EA8, lbl_80559EAC;
extern Vec lbl_804D9A70[10];
extern Vec *fn_8004CCE0(Vec *, float, float, float);
extern void fn_80092BD4(void *, const void *);

void fn_800E74CC(void)
{
    Vec v0, v1, v2, v3, v4, v5, v6, v7, v8;

    fn_8004CCE0(&v0, lbl_80559E98, lbl_80559E5C, lbl_80559E9C);
    fn_80092BD4(&lbl_804D9A70[0], &v0);
    fn_8004CCE0(&v1, lbl_80559E5C, lbl_80559E5C, lbl_80559E5C);
    fn_80092BD4(&lbl_804D9A70[1], &v1);
    fn_8004CCE0(&v2, lbl_80559E98, lbl_80559EA0, lbl_80559E9C);
    fn_80092BD4(&lbl_804D9A70[2], &v2);
    fn_8004CCE0(&v3, lbl_80559E98, lbl_80559E5C, lbl_80559EA4);
    fn_80092BD4(&lbl_804D9A70[3], &v3);
    fn_8004CCE0(&v4, lbl_80559E5C, lbl_80559E5C, lbl_80559E5C);
    fn_80092BD4(&lbl_804D9A70[4], &v4);
    fn_8004CCE0(&v5, lbl_80559E98, lbl_80559E24, lbl_80559EA4);
    fn_80092BD4(&lbl_804D9A70[5], &v5);
    fn_8004CCE0(&v6, lbl_80559E98, lbl_80559E5C, lbl_80559EA8);
    fn_80092BD4(&lbl_804D9A70[6], &v6);
    fn_8004CCE0(&v7, lbl_80559E5C, lbl_80559E5C, lbl_80559E5C);
    fn_80092BD4(&lbl_804D9A70[7], &v7);
    fn_8004CCE0(&v8, lbl_80559E98, lbl_80559EAC, lbl_80559EA8);
    fn_80092BD4(&lbl_804D9A70[8], &v8);
}
