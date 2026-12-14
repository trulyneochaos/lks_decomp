// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char* name[4];
} Tbl801D4FE0;
extern Tbl801D4FE0 lbl_80473058;
extern void OSReport(const char* format, ...);
extern int sprintf(char* str, const char* format, ...);
extern const char lbl_8049D6D8[];
extern const char lbl_8049D6C8[];
extern char* lbl_80555040;
extern void (*lbl_805575D8)(void*, const char*);
extern void* lbl_805575DC;
extern const float lbl_8055BDB8;
extern void fn_80099334(void);
extern int fn_80099938(float, float);

typedef struct {
    int type;
    int* target;
    int modeA;
    float valA;
    int modeB;
    float valB;
} Arg801D4FE0;

static void fn_801D4FE0_report(int mode) {
    char* names[4];
    char buf[0x40];

    names[0] = lbl_80473058.name[0];
    names[1] = lbl_80473058.name[1];
    names[2] = lbl_80473058.name[2];
    names[3] = lbl_80473058.name[3];
    sprintf(buf, lbl_8049D6D8, names[mode]);
    if (lbl_805575D8 != 0) {
        lbl_805575D8(lbl_805575DC, buf);
    }
    OSReport(lbl_8049D6C8, buf);
    OSReport(lbl_80555040);
}

int fn_801D4FE0(Arg801D4FE0* p) {
    float a;
    float b;
    int r;
    int ok;

    if (p->modeA == 1) {
        a = p->valA;
    } else {
        Tbl801D4FE0 t[1];
        char buf[0x40];
        t[0] = lbl_80473058;
        sprintf(buf, lbl_8049D6D8, t[0].name[p->modeA]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        a = lbl_8055BDB8;
    }
    if (p->modeB == 1) {
        b = p->valB;
    } else {
        Tbl801D4FE0 t2[1];
        char buf2[0x40];
        t2[0] = lbl_80473058;
        sprintf(buf2, lbl_8049D6D8, t2[0].name[p->modeB]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf2);
        }
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        b = lbl_8055BDB8;
    }
    fn_80099334();
    r = fn_80099938(a, b);
    ok = 0;
    if (p->type == 3 && p->target != 0) {
        ok = 1;
    }
    if (ok != 0 && p->target[0] == 0) {
        p->target[1] = r;
    }
    return 1;
}
