// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

typedef struct {
    char pad[0x18];
    void *p;
} Blob;

typedef struct {
    char pad[0x28];
    float f28;
    float f2c;
    float f30;
} Base802BC140;

typedef struct {
    char pad[0x14];
    void *p14;
} Node802BC140;

class Obj802BC140 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
};

extern "C" void fn_800A5FFC(void *dst, void *src);
extern "C" void fn_800A6064(void *dst, void *src);
extern "C" int fn_800A60CC(void *p);
extern "C" void *fn_800733DC(int a, void *b, float *c);
extern "C" void fn_8007347C(void *a, void *b);
extern "C" void fn_803C7660(int a, int b, int c);
extern "C" char *fn_802BBBE8(char *self);
extern "C" void fn_802BBD6C(void *self, int a);
extern "C" void fn_802BBC8C(void *self, void *str);
extern "C" void fn_802BBD70(void *p, float *src);

