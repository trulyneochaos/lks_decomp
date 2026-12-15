// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int type;
    int value;
} Arg;

typedef struct {
    void* n[4];
} Names;

typedef struct {
    float x;
    float y;
    float z;
} Vec3;

extern void* lbl_804734A0[];
extern const char lbl_8049D6D8[];
extern const char lbl_8049D6C8[];
extern const char* lbl_80555040;
extern void (*lbl_805575D8)(void*, char*);
extern void* lbl_805575DC;
extern const char lbl_804734B0[];
extern int sprintf(char*, const char*, ...);
extern void OSReport(const char*, ...);
extern float lbl_8055BF30;
extern void* fn_801CBBC4(void);
extern void* fn_801CC67C(void*, int);

extern int fn_801813B0(void*, float*);
void fn_801E7EC8(Arg* a, int n)
{
    Names names0;
    Names names1;
    char buf0[0x40];
    char buf1[0x40];
    float v[3];
    void* p0;
    int h;

    if (a[0].type == 0) {
        p0 = (void*)a[0].value;
    } else {
        *(Names*)&names0 = *(Names*)lbl_804734A0;
        sprintf(buf0, lbl_8049D6D8, names0.n[a[0].type], names0.n[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf0);
        }
        OSReport(lbl_8049D6C8, buf0);
        OSReport(lbl_80555040);
        p0 = 0;
    }
    if (n > 2) {
        fn_801813B0(a + 2, v);
    } else if (a[1].type == 1) {
        v[0] = *(float*)&a[1].value;
    } else {
        *(Names*)&names1 = *(Names*)lbl_804734A0;
        sprintf(buf1, lbl_8049D6D8, names1.n[a[1].type], names1.n[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf1);
        }
        OSReport(lbl_8049D6C8, buf1);
        OSReport(lbl_80555040);
        v[0] = lbl_8055BF30;
    }
    v[1] = v[0];
    v[2] = v[0];
    h = (int)fn_801CC67C(fn_801CBBC4(), (int)p0);
    if (h != 0) {
        *(float*)((char*)h + 0x1a8) = v[0];
        *(float*)((char*)h + 0x1ac) = v[1];
        *(float*)((char*)h + 0x1b0) = v[2];
    } else {
        OSReport(lbl_804734B0 + 0x45);
    }
}
