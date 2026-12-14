// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { const char* p[4]; } Types;
extern Types lbl_80473548;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char* lbl_80555040;
extern void (*lbl_805575D8)(void*, char*);
extern void* lbl_805575DC;
extern void* lbl_80557568;
extern int sprintf(char*, const char*, ...);
extern void OSReport(const char*, ...);
extern void fn_801813B0(void*, void*);
extern void** fn_801EC32C_vcall(void** o, void* a, void* b);
extern void* fn_8005631C(void*, int);

int fn_801EC32C(int* q, int n)
{
    char* o;
    char buf[0x40];
    int v[4];
    Types t;
    void* r;
    void** vt;
    void (*f)(void*, void*, void*);

    if (n != 4) {
        return 0;
    }
    if (q[0] == 0) {
        o = (char*)q[1];
    } else {
        t = lbl_80473548;
        sprintf(buf, lbl_8049D6D8, t.p[q[0]], v[4]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        o = 0;
    }
    fn_801813B0((char*)q + 8, v);
    r = fn_8005631C(lbl_80557568, (int)o);
    if (r != 0) {
        vt = *(void***)r;
        f = (void (*)(void*, void*, void*))vt[7];
        f(r, v, v);
        return 1;
    }
    return 0;
}
