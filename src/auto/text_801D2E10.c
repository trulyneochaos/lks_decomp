// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void OSReport(const char* format, ...);
extern int sprintf(char* str, const char* format, ...);
extern const char lbl_8049D6D8[];
extern const char lbl_8049D6C8[];
extern char* lbl_80555040;
extern void (*lbl_805575D8)(void*, const char*);
extern void* lbl_805575DC;

typedef struct {
    char* name[4];
} Tbl;
extern Tbl lbl_80473058;

typedef struct {
    int* p;
} Ctx;

static inline int Pick2(Ctx c, int skip) {
    Tbl t;
    char buf[0x40];
    if (c.p[0] == skip) {
        return c.p[1];
    }
    t = lbl_80473058;
    sprintf(buf, lbl_8049D6D8, t.name[c.p[0]]);
    if (lbl_805575D8 != 0) {
        lbl_805575D8(lbl_805575DC, buf);
    }
    OSReport(lbl_8049D6C8, buf);
    OSReport(lbl_80555040);
    return 0;
}

static inline int Pick801D2E10(int* p, int skip) {
    Tbl t;
    char buf[0x40];
    if (p[0] == skip) {
        return p[1];
    }
    t = lbl_80473058;
    sprintf(buf, lbl_8049D6D8, t.name[p[0]]);
    if (lbl_805575D8 != 0) {
        lbl_805575D8(lbl_805575DC, buf);
    }
    OSReport(lbl_8049D6C8, buf);
    OSReport(lbl_80555040);
    return 0;
}

extern void* fn_800651A8(void);
extern void fn_80067C48(void*, int, int);

int fn_801D2E10(int* p) {
    int a;
    unsigned int b;
    char* name0;
    char* name1;

    name0 = lbl_80473058.name[p[0]];
    name1 = lbl_80473058.name[p[2]];
    a = Pick801D2E10(p, 2);
    b = Pick801D2E10(p + 2, 0);
    fn_80067C48(fn_800651A8(), a, b != 0);
    return 1;
}
