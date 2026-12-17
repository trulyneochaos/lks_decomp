// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char* lbl_804734A0[4];
extern const char lbl_8049D6D8[];
extern const char lbl_8049D6C8[];
extern const char lbl_804734B0[];
extern const char* lbl_80555040;
extern void* lbl_805575D8;
extern void* lbl_805575DC;
extern const float lbl_8055BF30;
extern const double lbl_8055BF38;
extern char lbl_804D846C[];

extern int sprintf(char*, const char*, ...);
extern void OSReport(const char*, ...);
extern void* fn_801571A4(void);
extern char* fn_801575D0(void*, int);
extern void fn_801813B0(void*, void*);
extern void fn_800D7294(void*);
extern void fn_800D75EC(void*, void*, int, float, float, float, void*);
extern void fn_800D7704(void*, void*);
extern void fn_800D718C(void*);
extern unsigned int fn_80072160(char*, float);

static int s_local_save; /* dummy */

typedef struct { char b[0x40]; } SBuf;

#define CHECK_ARG(v, field, kind, slot, ret) \
    if (*(int*)(p + field) == kind) { \
        v = *(void**)(p + slot); \
    } else { \
        const char** q = lbl_804734A0; \
        const char* names[4]; \
        names[0] = *q++; \
        names[1] = *q++; \
        names[2] = *q++; \
        names[3] = *q++; \
        sprintf(ret, lbl_8049D6D8, names[*(int*)(p + field)]); \
        if (lbl_805575D8 != 0) { \
            ((void (*)(void*, char*))lbl_805575D8)(lbl_805575DC, ret); \
        } \
        OSReport(lbl_8049D6C8, ret); \
        OSReport(lbl_80555040); \
        v = 0; \
    }

int fn_801E66F0(unsigned char* p, int n)
{
    int id;
    int m;
    void* v;
    void* w;
    float f1, f2, f3;
    short sx;
    char b1[0x40];
    char b2[0x40];
    char b3[0x40];
    char b4[0x40];
    char b5[0x40];
    char b6[0x40];
    char fx[0x200];
    char pos[0xc];

    if (n < 6 || n > 0xa) {
        return 0;
    }
    if (*(int*)p == 2) {
        id = *(int*)(p + 4);
    } else {
        const char** q = lbl_804734A0;
        const char* names[4];
        names[0] = *q++;
        names[1] = *q++;
        names[2] = *q++;
        names[3] = *q++;
        sprintf(b1, lbl_8049D6D8, names[*(int*)p]);
        if (lbl_805575D8 != 0) {
            ((void (*)(void*, char*))lbl_805575D8)(lbl_805575DC, b1);
        }
        OSReport(lbl_8049D6C8, b1);
        OSReport(lbl_80555040);
        id = 0;
    }
    if (*(int*)(p + 8) == 0) {
        m = *(int*)(p + 0xc);
    } else {
        const char** q = lbl_804734A0;
        const char* names[4];
        names[0] = *q++;
        names[1] = *q++;
        names[2] = *q++;
        names[3] = *q++;
        sprintf(b2, lbl_8049D6D8, names[*(int*)(p + 8)]);
        if (lbl_805575D8 != 0) {
            ((void (*)(void*, char*))lbl_805575D8)(lbl_805575DC, b2);
        }
        OSReport(lbl_8049D6C8, b2);
        OSReport(lbl_80555040);
        m = 0;
    }
    sx = 0;
    if (*(int*)(p + 0x10) == 2) {
        v = *(void**)(p + 0x14);
    } else {
        const char** q = lbl_804734A0;
        const char* names[4];
        names[0] = *q++;
        names[1] = *q++;
        names[2] = *q++;
        names[3] = *q++;
        sprintf(b3, lbl_8049D6D8, names[*(int*)(p + 0x10)]);
        if (lbl_805575D8 != 0) {
            ((void (*)(void*, char*))lbl_805575D8)(lbl_805575DC, b3);
        }
        OSReport(lbl_8049D6C8, b3);
        OSReport(lbl_80555040);
        v = 0;
    }
    w = fn_801575D0(fn_801571A4(), id);
    if (w == 0) {
        OSReport(lbl_804734B0 + 0x51, id);
        return 0;
    }
    if (*(int*)(p + 0x18) == 1) {
        f1 = *(float*)(p + 0x1c);
    } else {
        const char** q = lbl_804734A0;
        const char* names[4];
        names[0] = *q++;
        names[1] = *q++;
        names[2] = *q++;
        names[3] = *q++;
        sprintf(b4, lbl_8049D6D8, names[*(int*)(p + 0x18)]);
        if (lbl_805575D8 != 0) {
            ((void (*)(void*, char*))lbl_805575D8)(lbl_805575DC, b4);
        }
        OSReport(lbl_8049D6C8, b4);
        OSReport(lbl_80555040);
        f1 = lbl_8055BF30;
    }
    if (*(int*)(p + 0x20) == 1) {
        f2 = *(float*)(p + 0x24);
    } else {
        const char** q = lbl_804734A0;
        const char* names[4];
        names[0] = *q++;
        names[1] = *q++;
        names[2] = *q++;
        names[3] = *q++;
        sprintf(b5, lbl_8049D6D8, names[*(int*)(p + 0x20)]);
        if (lbl_805575D8 != 0) {
            ((void (*)(void*, char*))lbl_805575D8)(lbl_805575DC, b5);
        }
        OSReport(lbl_8049D6C8, b5);
        OSReport(lbl_80555040);
        f2 = lbl_8055BF30;
    }
    if (*(int*)(p + 0x28) == 1) {
        f3 = *(float*)(p + 0x2c);
    } else {
        const char** q = lbl_804734A0;
        const char* names[4];
        names[0] = *q++;
        names[1] = *q++;
        names[2] = *q++;
        names[3] = *q++;
        sprintf(b6, lbl_8049D6D8, names[*(int*)(p + 0x28)]);
        if (lbl_805575D8 != 0) {
            ((void (*)(void*, char*))lbl_805575D8)(lbl_805575DC, b6);
        }
        OSReport(lbl_8049D6C8, b6);
        OSReport(lbl_80555040);
        f3 = lbl_8055BF30;
    }
    fn_800D7294(fx);
    {
        float a = (float)fn_80072160(lbl_804D846C, f3) - lbl_8055BF38;
        float b = (float)fn_80072160(lbl_804D846C, f2) - lbl_8055BF38;
        float c = (float)fn_80072160(lbl_804D846C, f1) - lbl_8055BF38;
        fn_800D75EC(fx, w, *(short*)((char*)w + 0x1e), a, b, c, pos);
    }
    if (n > 7) {
        fn_801813B0(p + 0x38, pos);
        fn_800D7704(fx, pos);
    }
    fn_800D718C(fx);
    if (n > 6) {
        int ok = 0;
        if (*(int*)(p + 0x30) == 3 && *(int*)(p + 0x34) != 0) {
            ok = 1;
        }
        if (ok) {
            char* o = *(char**)(p + 0x34);
            if (*(int*)o == 0) {
                *(int*)(o + 4) = 1;
            }
        }
    }
    return 1;
}
