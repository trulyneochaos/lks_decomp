// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char* name[4];
} Tbl801DFF48;
extern Tbl801DFF48 lbl_80473358;
extern void OSReport(const char* format, ...);
extern int sprintf(char* str, const char* format, ...);
extern const char lbl_8049D6D8[];
extern const char lbl_8049D6C8[];
extern char* lbl_80555040;
extern void (*lbl_805575D8)(void*, const char*);
extern void* lbl_805575DC;
extern const float lbl_8055BED4;
extern void fn_801813B0(void*, void*);
extern void* fn_80122A28(void*, void*, int);
extern void fn_800EC8F4(void*, void*);
extern void fn_800EC924(void*, void*);
extern void fn_800ED230(void*, void*, float, float, float);

typedef struct {
    int type;
    int* target;
    int pad[6];
    int modeA;
    float valA;
    int modeB;
    float valB;
} Arg801DFF48;

int fn_801DFF48(void* self, void* arg) {
    Arg801DFF48* p = (Arg801DFF48*)self;
    float a;
    float b;
    void* r;
    float v[8];
    float w[5];
    int ok;

    fn_801813B0((char*)self + 8, v);
    if (p->modeA == 1) {
        a = p->valA;
    } else {
        Tbl801DFF48 t[1];
        char buf[0x50];
        t[0] = lbl_80473358;
        sprintf(buf, lbl_8049D6D8, t[0].name[p->modeA]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        a = lbl_8055BED4;
    }
    if (p->modeB == 1) {
        b = p->valB;
    } else {
        Tbl801DFF48 t2[1];
        char buf2[0x50];
        t2[0] = lbl_80473358;
        sprintf(buf2, lbl_8049D6D8, t2[0].name[p->modeB]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf2);
        }
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        b = lbl_8055BED4;
    }
    r = fn_80122A28(self, arg, 7);
    fn_800EC8F4(r, w + 3);
    fn_800EC924(r, w);
    fn_800ED230(v, w + 3, w[1], a, b);
    ok = 0;
    if (p->type == 3 && p->target != 0) {
        ok = 1;
    }
    if (ok != 0 && p->target[0] == 0) {
        p->target[1] = (int)r;
    }
    return 1;
}
