// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { const char* p[4]; } Names432;

extern const char* lbl_804734A0[4];
extern const char lbl_8049D6D8[];
extern const char lbl_8049D6C8[];
extern const char lbl_804734B0[];
extern const char* lbl_80555040;
extern void* lbl_805575D8;
extern void* lbl_805575DC;

extern int sprintf(char*, const char*, ...);
extern void OSReport(const char*, ...);
extern void* fn_801571A4(void);
extern char* fn_801575D0(void*, int);
extern void fn_801813B0(void*, void*);
extern void fn_800D7294(void*);
extern void fn_800D73FC(void*, void*, void*, int, void*, float, float, float);
extern void fn_800D7704(void*, void*);
extern void fn_800D76FC(void*, void*);
extern void fn_800D718C(void*);

extern const char* lbl_804734A0[4];
extern const char lbl_8049D6D8[];
extern const char lbl_8049D6C8[];
extern const char lbl_804734B0[];
extern const char* lbl_80555040;
extern void* lbl_805575D8;
extern void* lbl_805575DC;
extern int sprintf(char*, const char*, ...);
extern void OSReport(const char*, ...);
extern void* fn_801571A4(void);
extern char* fn_801575D0(void*, int);
extern void fn_801813B0(void*, void*);
extern void fn_800D7294(void*);
extern void fn_800D73FC(void*, void*, void*, int, void*, float, float, float);
extern void fn_800D7704(void*, void*);
extern void fn_800D76FC(void*, void*);
extern void fn_800D718C(void*);
int fn_801E62B8(unsigned char* p, int n)
{
    char msg[0x40];
    char buf[0x120];
    int id;
    void* w;
    float f1, f2, f3;
    void* v;

    if (n > 0xe) {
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
        sprintf(msg, lbl_8049D6D8, names[*(int*)p]);
        if (lbl_805575D8 != 0) {
            ((void (*)(void*, char*))lbl_805575D8)(lbl_805575DC, msg);
        }
        OSReport(lbl_8049D6C8, msg);
        OSReport(lbl_80555040);
        id = 0;
    }
    w = fn_801575D0(fn_801571A4(), id);
    if (w == 0) {
        OSReport(lbl_804734B0 + 0x51, id);
        return 0;
    }
    if (*(int*)(p + 0x20) == 1) {
        f1 = *(float*)(p + 0x24);
    } else {
        const char** q = lbl_804734A0;
        const char* names[4];
        names[0] = *q++;
        names[1] = *q++;
        names[2] = *q++;
        names[3] = *q++;
        sprintf(msg, lbl_8049D6D8, names[*(int*)(p + 0x20)]);
        if (lbl_805575D8 != 0) {
            ((void (*)(void*, char*))lbl_805575D8)(lbl_805575DC, msg);
        }
        OSReport(lbl_8049D6C8, msg);
        OSReport(lbl_80555040);
        f1 = 0.0f;
    }
    if (*(int*)(p + 0x28) == 1) {
        f2 = *(float*)(p + 0x2c);
    } else {
        const char** q = lbl_804734A0;
        const char* names[4];
        names[0] = *q++;
        names[1] = *q++;
        names[2] = *q++;
        names[3] = *q++;
        sprintf(msg, lbl_8049D6D8, names[*(int*)(p + 0x28)]);
        if (lbl_805575D8 != 0) {
            ((void (*)(void*, char*))lbl_805575D8)(lbl_805575DC, msg);
        }
        OSReport(lbl_8049D6C8, msg);
        OSReport(lbl_80555040);
        f2 = 0.0f;
    }
    if (*(int*)(p + 0x30) == 1) {
        f3 = *(float*)(p + 0x34);
    } else {
        const char** q = lbl_804734A0;
        const char* names[4];
        names[0] = *q++;
        names[1] = *q++;
        names[2] = *q++;
        names[3] = *q++;
        sprintf(msg, lbl_8049D6D8, names[*(int*)(p + 0x30)]);
        if (lbl_805575D8 != 0) {
            ((void (*)(void*, char*))lbl_805575D8)(lbl_805575DC, msg);
        }
        OSReport(lbl_8049D6C8, msg);
        OSReport(lbl_80555040);
        f3 = 0.0f;
    }
    fn_801813B0(p + 8, buf + 0x84);
    fn_800D7294(buf + 0x190);
    v = *(void**)(buf + 0x84);
    fn_800D73FC(buf + 0x190, w, v, *(short*)((char*)w + 0x1e), buf + 0x60, f1, f2, f3);
    if (n > 8) {
        fn_801813B0(p + 0x40, buf + 0x78);
        fn_800D7704(buf + 0x190, buf + 0x54);
    }
    if (n > 0xb) {
        fn_801813B0(p + 0x58, buf + 0x6c);
        fn_800D76FC(buf + 0x190, buf + 0x48);
    }
    fn_800D718C(buf + 0x190);
    if (n > 7) {
        if (*(int*)(p + 0x38) == 3 && *(int*)(p + 0x3c) != 0) {
            if (*(int*)(*(char**)(p + 0x3c)) == 0) {
                *(int*)(*(char**)(p + 0x3c) + 4) = 1;
            }
        }
    }
    return 1;
}
