// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

struct Unk802D5F2C_A {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    unsigned char pad[0x128];
};

struct Unk802D5F2C_B {
    Unk802D5F2C_A a[0x32];
    Unk802D5F2C_A b[0x32];
    unsigned char pad0[0x4e0];
    float f[0x32][4];
};

extern "C" void *fn_800733DC(unsigned long size, void *desc);
extern "C" void fn_8007347C(void *p, void *desc);
extern "C" void __construct_array(void *p, void *ctor, void *dtor, int size, int n);
extern "C" void fn_8007BCC8(void);
extern "C" void dtor_8007BE34(void);
extern "C" void fn_8018B880(void);
extern "C" void dtor_8018B89C(void);
extern "C" void fn_803C7660(int a, int b, int c);
extern "C" float lbl_8055DC00;
extern "C" void *lbl_80557BAC;

extern void *fn_800733DC(unsigned long size, void *desc);
extern void fn_8007347C(void *p, void *desc);
extern void __construct_array(void *p, void *ctor, void *dtor, int size, int n);
extern void fn_8007BCC8(void);
extern void dtor_8007BE34(void);
extern void fn_8018B880(void);
extern void dtor_8018B89C(void);
extern void fn_803C7660(int a, int b, int c);
extern float lbl_8055DC00;
extern void *lbl_80557BAC;
void fn_802D5F2C(void *arg)
{
    char *p = (char *)fn_800733DC(0x7d20, arg);
    char *q;
    int i;
    if (p != 0) {
        __construct_array(p, (void *)fn_8007BCC8, (void *)dtor_8007BE34, 0x138, 0x32);
        __construct_array(p + 0x3cf0, (void *)fn_8007BCC8, (void *)dtor_8007BE34, 0x138, 0x32);
        __construct_array(p + 0x79e0, (void *)fn_8018B880, (void *)dtor_8018B89C, 0xc, 2);
        for (i = 0; i < 0x32; i++) {
            q = p + i * 0x10;
            q = p + i * 0x10;
            (*(void (**)(void))(*(char **)q + 12))();
            (*(void (**)(void))(*(char **)(q + 0x3cf0) + 12))();
            *(float *)(q + 0x79f8) = lbl_8055DC00;
            *(float *)(q + 0x79fc) = lbl_8055DC00;
            *(float *)(q + 0x7a00) = lbl_8055DC00;
        }
        fn_8007347C(p, arg);
    }
    fn_803C7660(0, 0, 0);
    lbl_80557BAC = p;
}
