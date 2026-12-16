// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
typedef struct Vec { float x, y, z; } Vec;
class IVObj {
public:
    virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0; virtual void v3() = 0;
    virtual void v4() = 0; virtual void v5() = 0;
    virtual void setVector(float *p) = 0;
    virtual void v7() = 0;
    virtual void setVector2(float *p) = 0;
    virtual void v9() = 0; virtual void v10() = 0; virtual void v11() = 0; virtual void v12() = 0;
    virtual void v13() = 0; virtual void v14() = 0; virtual void v15() = 0; virtual void v16() = 0;
    virtual void v17() = 0; virtual void v18() = 0; virtual void v19() = 0;
    virtual char *getPtr() = 0;
};
extern "C" void *lbl_80557568;
extern "C" {
    extern void *lbl_80557568_dup;
    extern char *fn_80056288(void *);
    extern char *fn_8011E738(char *);
    extern float fn_803D4D3C(float, float, float);
    extern float PSVECMag(const void *);
    extern void fn_801B4544(void);
    extern int fn_801B6320(void);
    extern void fn_800EBE00(void *);
    extern void fn_800EC424(void *);
    extern void fn_8008DB80(void);
    extern void fn_8008DBB4(unsigned int);
    extern Vec lbl_804D9690;
    extern Vec lbl_804D96A8;
    extern Vec lbl_804D96B4;
    extern float lbl_805593EC;
    extern float lbl_805593F0;
    extern float lbl_805593F8;
    extern float lbl_805593FC;
    extern float lbl_80559400;
    extern float lbl_80559404;
    extern double lbl_80559408;
    extern float lbl_80559410;
    extern float lbl_80559414;
    extern float lbl_80555228;
    extern float lbl_80557644;
}
