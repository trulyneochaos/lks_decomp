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

static inline int Pick801D2E10(int kind, int skip, int value) {
    Tbl t;
    char buf[0x40];
    if (kind == skip) {
        return value;
    }
    t = lbl_80473058;
    sprintf(buf, lbl_8049D6D8, t.name[kind]);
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
    Tbl t2;
    char buf2[0x40];
    Tbl t1;
    char buf1[0x40];
    int a;
    unsigned int b;

    if (p[0] == 2) {
        a = p[1];
    } else {
        t1 = lbl_80473058;
        sprintf(buf1, lbl_8049D6D8, t1.name[p[0]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf1);
        }
        OSReport(lbl_8049D6C8, buf1);
        OSReport(lbl_80555040);
        a = 0;
    }
    if (p[2] == 0) {
        b = p[3];
    } else {
        t2 = lbl_80473058;
        sprintf(buf2, lbl_8049D6D8, t2.name[p[2]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf2);
        }
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        b = 0;
    }
    fn_80067C48(fn_800651A8(), a, b != 0);
    return 1;
}
