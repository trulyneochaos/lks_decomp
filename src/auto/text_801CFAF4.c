// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Mat { float m[12]; } Mat;

extern void fn_801813B0(char *p, float *out);
extern void fn_801AD540(char *out);
extern void fn_801AD760(char *self, float *v);
extern void fn_801AD884(char *self, float *a, float *b);
extern void fn_801AD60C(char *self);
extern void fn_801AD874(void *a, char *b);
extern void fn_80247C78(unsigned *p, const void *v);
extern char *lbl_8055797C;
extern float lbl_8055BD58;
extern float lbl_8055BD60;
int fn_801CFAF4(char *self)
{
    char *obj = *(char **)&lbl_8055797C;
    float v[3];
    float v2[3];
    float t[3];
    float out[12];

    fn_801813B0(obj, v);
    fn_801813B0(self + 0x18, v2);
    fn_801AD540((char *)out);
    fn_801AD760((char *)out, v2);
    t[0] = lbl_8055BD58;
    t[1] = lbl_8055BD60;
    t[2] = lbl_8055BD58;
    fn_801AD884((char *)out, v, t);
    fn_801AD60C((char *)out);
    fn_801AD874(out, (char *)out);
    fn_801AD874(out, (char *)out);
    fn_80247C78((unsigned *)(obj + 0x168), out);
    return 1;
}
