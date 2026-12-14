// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80557568;
extern float lbl_804D994C[3];
extern float lbl_80558E08, lbl_80558E0C, lbl_80558E2C, lbl_80558DF0, lbl_80558E20;
extern void **fn_80056288(void *);
extern void fn_800933EC(void *, void *, void *);
extern void fn_80058C0C(void *, int);
extern void PSVECSquareDistance(float *, float *);
extern void fn_8008DF50(void);
extern void fn_8005921C(void *);
extern void fn_80092BF0(float *, float *, float *, float);
extern void fn_80058E08(void *, const float *);
extern void fn_80058F64(void *, float *);
extern void fn_8005924C(void *, float);
extern void fn_8004BDB4(float *, const float *);
#pragma cplusplus on
class Camera935E0 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(float*);
};
#pragma optimize_for_size on
int fn_80093858(void *unused, void *actor, float *output)
{
    float position[3];
    struct Vec935E0 { unsigned int x, y, z; } origin;
    float direction[3];
    struct Vec935E0 copy;
    float angle, heading;
    void **object;

    object = fn_80056288(lbl_80557568);
    ((void (*)(void *, float *))(*(void ***)object)[6])(object, position);
    fn_800933EC(&origin, direction, &angle);
    if (position[0] < lbl_80558E08 || lbl_80558E0C < position[0] ||
        position[2] < lbl_80558E2C || lbl_80558DF0 < position[2]) {
        fn_80058C0C(actor, 0);
        PSVECSquareDistance((float *)&origin, direction);
        fn_8008DF50();
        fn_8005921C(actor);
        return 1;
    }
    heading = angle;
    fn_80092BF0(lbl_804D994C, lbl_804D994C, direction, lbl_80558E20);
    copy = origin;
    fn_80058E08(actor, (float *)&copy);
    fn_80058F64(actor, lbl_804D994C);
    fn_8005924C(actor, heading);
    fn_8004BDB4(output, (float *)&origin);
    return 0;
}
