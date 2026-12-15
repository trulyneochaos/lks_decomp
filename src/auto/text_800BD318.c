// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class Camera935E0 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(float *);
    virtual void vf5(float *);
    virtual void vf6(float *);
    virtual void vf7(float *);
    virtual void vf8(float *);
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14(char *, int);
};
#pragma cplusplus reset

extern void *lbl_80557568;
extern char lbl_8046361D[];
extern float lbl_80559488, lbl_8055948C, lbl_805594C0, lbl_805594C4, lbl_805594C8, lbl_805594BC;
extern void *fn_80056288(void *);
extern void fn_8004C018(void);
extern void fn_800AEE70(void);
extern void fn_800B6C44(void);
extern char *fn_8004CCE0(char *, float, float, float);
extern char *fn_8004CCE0(char *, float, float, float);
extern void fn_80050034(void *, void *);
extern void fn_8004BDB4(void *, void *);
extern void fn_80092BF0(float *, float *, float *, float);
extern int fn_8008D1F8(float *, float, float, float, float);
extern float PSVECSquareDistance(float *, float *);
extern float fn_800BD534(float);
extern void *fn_8019BAA0(void);
extern void fn_8019C0B4(void *, int);
#pragma cplusplus on
extern "C" int fn_800BD318(char *self)
{
#pragma optimize_for_size on
    Camera935E0 *camera;
    float v14[3], v18[3], v1c[3], result[3];
    float angle;
    int ok;
    camera = (Camera935E0 *)fn_80056288(lbl_80557568);
    fn_8004C018();
    switch (*(unsigned char *)(self + 0x18)) {
    case 0:
        fn_800AEE70();
        fn_800B6C44();
        *(unsigned char *)(self + 0x18) = *(unsigned char *)(self + 0x18) + 1;
        break;
    case 1:
        camera->vf14(lbl_8046361D + 0xc6, 0x11);
        camera->vf6(v14);
        camera->vf8(v18);
        fn_8004CCE0((char *)v1c, lbl_805594C0, lbl_80559488, lbl_805594C0);
        fn_80050034(camera, v1c);
        fn_8004BDB4(result, v18);
        fn_80092BF0(v1c, v14, (float *)(self + 0x38), lbl_8055948C);
        ok = fn_8008D1F8(v1c, result[0], *(float *)(self + 0x30), lbl_805594C4, lbl_805594C8);
        camera->vf5(v1c);
        camera->vf7(v18);
        if (fn_800BD534(PSVECSquareDistance(v1c, (float *)(self + 0x38))) < lbl_805594BC && ok != 0) {
            result[0] = *(float *)(self + 0x30);
            camera->vf5((float *)(self + 0x38));
            camera->vf7(v18);
            *(unsigned char *)(self + 0x18) = *(unsigned char *)(self + 0x18) + 1;
        }
        break;
    case 2:
        camera->vf14(lbl_8046361D + 0x158, 0x11);
        fn_8019C0B4(fn_8019BAA0(), 0x2e);
        return 1;
    }
    return 2;
}
#pragma cplusplus reset
