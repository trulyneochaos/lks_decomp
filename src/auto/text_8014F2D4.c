// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8015371C(void);
extern int fn_80153EB4(void *, int);
extern char *strcpy(char *, const char *);
extern void fn_80150094(char *);
extern char lbl_804678E4[];
extern float lbl_8055A98C;
extern float lbl_80555AE0;
extern float lbl_8055A988;

#pragma cplusplus on
struct VBase {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
};
typedef struct VBase VBase;
extern "C" int fn_8014F2D4(char *self, int arg);
int fn_8014F2D4(char *self, int arg);
#pragma cplusplus reset

int fn_8014F2D4(char *self, int arg)
{
    int r = fn_80153EB4(fn_8015371C(), arg);

    *(int *)(self + 4) = r;
    if (r != 0) {
        strcpy(self + 0x41, lbl_804678E4);
        *(char *)(self + 0x61) = 0;
        *(float *)(self + 0x28) = lbl_8055A98C;
        *(float *)(self + 0x2c) = lbl_80555AE0;
        *(unsigned short *)(self + 0x70) = 0;
        fn_80150094(self);
        (*(void (**)(int, char *))(**(int **)(self + 4) + 0x30))(*(int *)(self + 4), self + 0x30);
        *(int *)(self + 0x74) = 3;
        *(float *)(self + 0x3c) = lbl_8055A988;
        *(char *)(self + 0x40) = 1;
    }
    return r != 0;
}
