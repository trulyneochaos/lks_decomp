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
    virtual int vf15();
    virtual void vf16();
    virtual void vf17();
};
#pragma cplusplus reset

extern void *lbl_80557568;
extern char lbl_8046361D[];
extern float lbl_80559488, lbl_8055948C, lbl_805594BC, lbl_805594C0, lbl_805594C4, lbl_805594C8;
extern void *fn_8005631C(void *, int);
extern void fn_8004CCE0(float *, float, float, float);
extern void fn_80050034(void *, void *);
extern void fn_8004BDB4(void *, void *);
extern void fn_80092BF0(float *, float *, float *, float);
extern int fn_8008D1F8(float *, float, float, float, float);
extern float PSVECSquareDistance(float *, float *);
extern float fn_800BD534(float);
extern void fn_8017FE34(int, int);
extern int fn_8017FA20(void);
extern void OSReport(const char *, ...);

#pragma cplusplus on
extern "C" int fn_800C34EC(char *self)
{
    Camera935E0 *camera;
    float v14[3];
    float v8[3];
    float v38[3];
    float v20[3];
    float v2c[3];
    float v44[3];
    float v24[3];
    int ok;

    camera = (Camera935E0 *)fn_8005631C(lbl_80557568, 1);
    if (camera == 0) {
        return 1;
    }
    switch (*(unsigned char *)(self + 0x18)) {
    case 0:
        camera->vf14(lbl_8046361D + 0xc6, 0x11);
        camera->vf6(v38);
        camera->vf8(v44);
        fn_8004CCE0(v8, lbl_805594C0, lbl_80559488, lbl_805594C0);
        *(unsigned int *)&v14[0] = *(unsigned int *)&v8[0];
        *(unsigned int *)&v14[1] = *(unsigned int *)&v8[1];
        *(unsigned int *)&v14[2] = *(unsigned int *)&v8[2];
        fn_80050034(camera, v14);
        fn_8004BDB4(v20, v44);
        fn_80092BF0(v2c, v38, (float *)(self + 0x24), lbl_8055948C);
        ok = fn_8008D1F8(v2c, v20[0], *(float *)(self + 0x30), lbl_805594C4, lbl_805594C8);
        if (fn_800BD534(PSVECSquareDistance(v2c, (float *)(self + 0x24))) < lbl_805594BC && ok != 0) {
            v24[0] = *(float *)(self + 0x30);
            *(unsigned char *)(self + 0x18) = 1;
        }
        if (*(short *)(self + 0x20) > 0x3c) {
            *(unsigned char *)(self + 0x18) = 1;
            v24[0] = *(float *)(self + 0x30);
            OSReport(lbl_8046361D + 0x4b1);
        }
        camera->vf5(v2c);
        camera->vf7(v20);
        break;
    case 1:
        camera->vf14(lbl_8046361D + 0x37a, 0x10);
        *(unsigned char *)(self + 0x18) = *(unsigned char *)(self + 0x18) + 1;
        break;
    case 2:
        if (((int (*)(void))*((void ***)camera)[0])() != 0) {
            camera->vf14(lbl_8046361D + 0x37f, 0x11);
        }
        fn_8017FE34(fn_8017FA20(), 0x23a0);
        return 1;
    }
    return 2;
}
#pragma cplusplus reset
