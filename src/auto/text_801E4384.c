// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { const char* n[4]; } NameTbl;
extern NameTbl lbl_80473358;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void*, char*);
extern void* lbl_805575DC;
extern char* lbl_80555040;
extern const float lbl_8055BED4;
extern int sprintf(char*, const char*, ...);
extern void OSReport(const char*, ...);

static inline float getArgF(int* q)
{
    int type = q[0];
    if (type == 1) {
        return *(float*)(q + 1);
    } else {
        const NameTbl* tp = &lbl_80473358;
        const char* t[4];
        char buf[0x40];
        t[0] = tp->n[0];
        t[1] = tp->n[1];
        t[2] = tp->n[2];
        t[3] = tp->n[3];
        sprintf(buf, lbl_8049D6D8, t[type]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        return lbl_8055BED4;
    }
}

int fn_801E4384(int* self, int mode)
{
    float a, b, t, v;
    int ok;
    if (mode != 4) {
        return 0;
    }
    a = getArgF(self + 2);
    b = getArgF(self + 4);
    t = getArgF(self + 6);
    v = a + t * (b - a);
    ok = 0;
    if (self[0] == 3 && self[1] != 0) {
        ok = 1;
    }
    if (ok) {
        if (*(int*)self[1] == 1) {
            *(float*)(self[1] + 4) = v;
            ok = 1;
        }
    }
    return ok;
}
