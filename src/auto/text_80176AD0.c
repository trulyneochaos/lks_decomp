// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { const char* n[4]; } NameTbl;
extern const NameTbl lbl_8046D360;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void*, char*);
extern void* lbl_805575DC;
extern char* lbl_80555040;
extern int sprintf(char*, const char*, ...);
extern void OSReport(const char*, ...);
extern char* fn_801C7C0C(void);
extern void* fn_801C4070(char* self, unsigned int i);

typedef struct { char pad[0x10]; void (*fn)(void*, int); } VObj;

int fn_80176AD0(int* q, int n)
{
    char* o;
    int* p;
    NameTbl t;
    char buf[0x40];
    int type;
    void* r;
    void** vt;
    int dummy;

    if (n != 1) {
        return 0;
    }
    type = q[0];
    if (type == 0) {
        o = (char*)q[1];
    } else {
        p = (int*)&lbl_8046D360;
        t.n[0] = (const char*)p[0];
        t.n[1] = (const char*)p[1];
        t.n[2] = (const char*)p[2];
        t.n[3] = (const char*)p[3];
        sprintf(buf, lbl_8049D6D8, t.n[type]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        o = 0;
    }
    dummy = (int)(*(void***)o)[4];
    r = (void*)fn_801C7C0C();
    if (r != 0) {
        r = fn_801C4070(o, 0);
    } else {
        r = 0;
    }
    if (r == 0) {
        return 0;
    }
    vt = *(void***)r;
    ((void (*)(void*, int))vt[4])(r, 0);
    return 1;
}
