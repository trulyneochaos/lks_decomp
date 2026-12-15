// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } V3;
#pragma cplusplus on
struct Obj800929C4 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(float *); };
#pragma cplusplus reset

extern char lbl_80557568[];
extern const float lbl_80558D30, lbl_80558D34, lbl_80558D38, lbl_80558D3C, lbl_80558D40, lbl_80558D44, lbl_80558D48, lbl_80558D4C, lbl_80558D50, lbl_80558D54, lbl_80558D58, lbl_80558D5C, lbl_80558D60;
extern void *fn_80056288(void *);
extern void fn_8004CCE0(float *, float, float, float);
extern void fn_80059BA8(float *, float *, float *);
extern void PSVECNormalize(float *, float *);
extern float Atan2FIdx__Q24nw4r4mathFff(float, float);
extern unsigned long fn_80059AB4(void);
extern unsigned char fn_80093AC4(void *);
extern int fn_8007243C(float, float, float);
extern void fn_80058E08(void *, const float *);
extern void fn_80095A64(void *, void *);
extern float fn_80093A7C(void *, int);
extern void fn_800591A4(void *, float *);
extern void fn_80058FF4(void *, float *);
int fn_800929C4(void *self, void *arg1, V3 *pos)
{
    V3 p;
    V3 dir;
    V3 v;
    float ang;
    int cb;
    int idx;

    void *o = fn_80056288(lbl_80557568);
    (*(void (**)(void *, V3 *))(*(char **)o + 0x18))(o, &p);

    if (p.z <= lbl_80558D30) {
        return 1;
    }

    fn_8004CCE0(&dir.x, lbl_80558D34, lbl_80558D38, lbl_80558D3C);
    p.z = lbl_80558D38;
    fn_80059BA8(&v.x, &p.x, &dir.x);
    PSVECNormalize(&v.x, &v.x);
    ang = lbl_80558D40 * Atan2FIdx__Q24nw4r4mathFff(v.z, v.x);
    cb = fn_80093AC4((void *)fn_80059AB4());

    if (fn_8007243C(ang, lbl_80558D44, lbl_80558D48) == 0) {
        idx = 6;
    } else if (fn_8007243C(ang, lbl_80558D38, lbl_80558D48) == 0) {
        idx = 4;
    } else if (fn_8007243C(ang, lbl_80558D4C, lbl_80558D48) == 0) {
        idx = 2;
    } else if (fn_8007243C(ang, lbl_80558D50, lbl_80558D48) == 0) {
        idx = 0;
    } else if (fn_8007243C(ang, lbl_80558D54, lbl_80558D58) == 0) {
        idx = 5;
    } else if (fn_8007243C(ang, lbl_80558D5C, lbl_80558D58) == 0) {
        idx = 3;
    } else if (fn_8007243C(ang, lbl_80558D60, lbl_80558D58) == 0) {
        idx = 1;
    }

    {
        V3 tmp = pos[0];
        fn_80058E08(self, &tmp.x);
    }
    fn_80095A64((void *)fn_80059AB4(), self);
    ang = fn_80093A7C((void *)fn_80059AB4(), idx);
    fn_800591A4(self, &v.x);
    v.y = ang;
    fn_80058FF4(self, &v.x);
    return 0;
}
