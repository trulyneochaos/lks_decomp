// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { const char* n[4]; } NameTbl;
typedef struct { int type; float val; int type2; float val2; } SndParam;
extern const NameTbl lbl_80475E00;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void*, char*);
extern void* lbl_805575DC;
extern char* lbl_80555040;
extern float lbl_8055C6B8;
extern float lbl_8055C6BC;
extern int sprintf(char*, const char*, ...);
extern void OSReport(const char*, ...);
extern void* fn_8015865C(void);
extern void fn_802474B0(void*, int, int, int, float);

int fn_802203E0(int* a, int mode)
{
    float f;
    void* ctx;
    int i = a[0];
    int v;

    if (i == 1) {
        f = *(float*)(a + 1);
    } else {
        char buf[0x40];
        const NameTbl* src = &lbl_80475E00;
        NameTbl t;
        t.n[0] = src->n[0];
        t.n[1] = src->n[1];
        t.n[2] = src->n[2];
        t.n[3] = src->n[3];
        sprintf(buf, lbl_8049D6D8, t.n[i]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        f = lbl_8055C6B8;
    }
    ctx = fn_8015865C();
    if (mode != 2) {
        v = -1;
    } else if (a[2] == 1) {
        v = (int)(lbl_8055C6BC * *(float*)(a + 3));
    } else {
        char buf[0x40];
        const NameTbl* src = &lbl_80475E00;
        NameTbl t;
        int i2 = a[2];
        t.n[0] = src->n[0];
        t.n[1] = src->n[1];
        t.n[2] = src->n[2];
        t.n[3] = src->n[3];
        sprintf(buf, lbl_8049D6D8, t.n[i2]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        v = (int)(lbl_8055C6B8 * lbl_8055C6BC);
    }
    fn_802474B0(ctx, 0, 1, v, f);
    return 1;
}
