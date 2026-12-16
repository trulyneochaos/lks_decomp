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
    virtual void vf12b();
    virtual void vf12c();
    virtual void vf12d();
    virtual void vf12e();
    virtual void vf12f();
    virtual void vf12g();
    virtual void vf12h();
    virtual void vf12i();
    virtual void vf12j();
    virtual void vf12k();
    virtual void vf12l();
    virtual void vf12m();
    virtual void vf12n();
    virtual void vf12o();
    virtual void vf12p();
    virtual void vf12q();
    virtual void vf12r();
    virtual void vf12s();
    virtual void vf12t();
    virtual void vf12u();
    virtual void vf12v();
    virtual void vf12w();
    virtual void vf12x();
    virtual void vf12y();
    virtual void vf12z();
    virtual void vf12aa();
    virtual void vf12ab();
    virtual void vf12ac();
    virtual void vf12ad();
    virtual void vf12ae();
    virtual void vf12af();
    virtual void vf12ag();
    virtual void vf12ah();
    virtual void vf12ai();
    virtual void vf12ak();
    virtual void vf12al();
    virtual void vf12am();
    virtual void vf12an();
    virtual void vf12ao();
    virtual void vf12ap();
    virtual void vf12aq();
    virtual void vf12ar();
    virtual void vf12as();
    virtual void vf12at();
    virtual void vf12au();
    virtual void vf12av();
    virtual void vf12aw();
    virtual void vf12ax();
    virtual void vf12ay();
    virtual void vf12az();
    virtual void vf12ba();
    virtual void vf12bb();
    virtual void vf12bc();
    virtual void vf12bd();
    virtual void vf12be();
    virtual void vf12bf();
    virtual void vf12bg();
    virtual void vf12bh();
    virtual void vf12bi();
    virtual void vf12bj();
    virtual void vf12bk();
    virtual void vf12bl();
    virtual void vf12bm();
    virtual void vf12bn();
    virtual void vf12bo();
    virtual void vf12bp();
    virtual void vf12bq();
    virtual void vf12br();
    virtual void vf12bs();
    virtual void vf12bt();
    virtual void vf12bu();
    virtual void vf12bv();
    virtual void vf12bw();
    virtual void vf12bx();
    virtual void vf12by();
    virtual void vf12bz();
    virtual void vf13(float, float);
    virtual void vf14(char *, int);
    virtual int vf15();
    virtual void vf16(float *);
    virtual void vf16b();
    virtual void vf16c();
    virtual void vf16d();
    virtual void vf16e();
    virtual void vf16f();
    virtual void vf16g();
    virtual void vf16h();
    virtual void vf16i();
    virtual void vf16j();
    virtual void vf16k();
    virtual void vf16l();
    virtual void vf16m();
    virtual void vf16n();
    virtual void vf16o();
    virtual void vf16p();
    virtual void vf16q();
    virtual void vf16r();
    virtual void vf16s();
    virtual void vf16t();
    virtual void vf16u();
    virtual void vf16v();
    virtual void vf16w();
    virtual void vf16x();
    virtual void vf16y();
    virtual void vf16z();
    virtual void vf16aa();
    virtual void vf16ab();
    virtual void vf16ac();
    virtual void vf16ad();
    virtual void vf16ae();
    virtual void vf16af();
    virtual void vf16ag();
    virtual void vf16ah();
    virtual void vf16ai();
    virtual void vf16aj();
    virtual void vf16ak();
    virtual void vf16al();
    virtual void vf16am();
    virtual void vf16an();
    virtual void vf16ao();
    virtual void vf16ap();
    virtual void vf16aq();
    virtual void vf16ar();
    virtual void vf16as();
    virtual void vf16at();
    virtual void vf16au();
    virtual void vf16av();
    virtual int vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
};
#pragma cplusplus reset

extern void *lbl_80557568;
extern char lbl_8046361D[];
extern float lbl_80559488, lbl_805594A8, lbl_805594AC;
extern void *fn_8005631C(void *, int);
extern void fn_80056B08();
extern void *fn_80059AB4(void);
extern void *fn_8005E180(void);
extern void *fn_8005E1B8(void);
extern void fn_80099774(void *, void *, void *);
extern void fn_8009973C(void *, void *, void *);
extern void fn_80059BA8(float *, float *, float *);
extern float PSVECMag(float *);
extern void fn_801ADC54(int);
extern void fn_80157ADC(void *, void *, void *, void *, int);
extern void *fn_801571A4(void);
extern void OSReport(const char *, ...);

#pragma cplusplus on
extern "C" int fn_800BBC90(char *self)
{
    Camera935E0 *camera;
    void *q;
    float v44[3];
    unsigned char b78;
    unsigned char b70;
    int n74;
    unsigned char out;
    unsigned char t21, t20;
    int t24;
    float v20[3];
    float v2c[8];
    float v14[3];
    int r44[3];
    camera = (Camera935E0 *)fn_8005631C(lbl_80557568, *(int *)(self + 0x2c));
    if (camera == 0) {
        OSReport(lbl_8046361D + 0x10e, *(int *)(self + 0x2c));
        return 1;
    }
    switch (*(unsigned char *)(self + 0x18)) {
    case 0:
        camera->vf14(lbl_8046361D + 0x158, 0x11);
        fn_80056B08(lbl_80557568, *(int *)(self + 0x2c));
        *(unsigned char *)(self + 0x18) = *(unsigned char *)(self + 0x18) + 1;
        break;
    case 1:
        fn_80059AB4();
        q = fn_8005E180();
        fn_80099774(q, &b78, &b70);
        t21 = *(unsigned char *)(self + 0x21) + *(unsigned char *)(self + 0x29);
        t20 = *(unsigned char *)(self + 0x20) + *(unsigned char *)(self + 0x28);
        if (t21 >= 0x3c) {
            t21 = t21 - 0x3c;
            t20++;
        }
        if (t20 >= 0x18) {
            t20 = t20 - 0x18;
            t24++;
        }
        fn_8009973C(q, &n74, &out);
        if ((unsigned int)n74 > t24) {
            *(unsigned char *)(self + 0x18) = *(unsigned char *)(self + 0x18) + 1;
            break;
        }
        if (b70 > t20) {
            *(unsigned char *)(self + 0x18) = *(unsigned char *)(self + 0x18) + 1;
            break;
        }
        if (b78 >= t21) {
            *(unsigned char *)(self + 0x18) = *(unsigned char *)(self + 0x18) + 1;
        }
        break;
    case 2:
        *(unsigned char *)(self + 0x18) = 0xc8;
        camera->vf6(v44);
        fn_80059AB4();
        q = fn_8005E1B8();
        ((Camera935E0 *)q)->vf6(v20);
        fn_80059BA8(v14, v20, v44);
        if (PSVECMag(v14) < lbl_805594A8) {
            fn_801ADC54(0x14);
        }
        break;
    case 10:
        return 1;
    case 100:
        return 1;
    case 200:
        camera->vf14(lbl_8046361D + 0x15d, 0);
        *(unsigned char *)(self + 0x18) = 0xc9;
        break;
    case 201:
        if (camera->vf15() != 0) {
            camera->vf14(lbl_8046361D + 0x158, 0x11);
            camera->vf6((float *)r44);
            v20[0] = ((float *)r44)[0];
            v20[1] = ((float *)r44)[1];
            v20[2] = ((float *)r44)[2];
            fn_80157ADC(v2c, fn_801571A4(), lbl_8046361D + 0x167, v20, 0);
            camera->vf13(lbl_80559488, lbl_805594AC);
            *(unsigned char *)(self + 0x18) = 0xca;
        }
        break;
    case 202:
        if (camera->vf17() != 0) {
            return 1;
        }
        break;
    }
    return 2;
}
#pragma cplusplus reset
