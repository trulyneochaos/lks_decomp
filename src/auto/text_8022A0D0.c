// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { const char* n[4]; } NameTbl;
extern const NameTbl lbl_804760B0;
extern char lbl_804760C0[];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void*, char*);
extern void* lbl_805575DC;
extern char* lbl_80555040;
extern int sprintf(char*, const char*, ...);
extern void OSReport(const char*, ...);
extern void fn_8017FA20(void);
extern int fn_801811E4(void);
extern int fn_80229710(int, int);
extern void fn_800F3FE4(float, float, float, float);

static inline int getArgP(int* q, int ok)
{
    int type = q[0];
    if (type == ok) {
        return q[1];
    } else {
        char buf[0x40];
        NameTbl t = lbl_804760B0;
        sprintf(buf, lbl_8049D6D8, t.n[type], t.n[0]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        return 0;
    }
}

int fn_8022A0D0(int* p, int n)
{
    int a;
    float x, y, z, w;
    if (n != 5) return 0;
    a = getArgP(p, 0);
    x = (float)getArgP(p + 2, 0);
    y = (float)getArgP(p + 4, 0);
    z = (float)getArgP(p + 6, 0);
    w = (float)getArgP(p + 8, 0);
    fn_8017FA20();
    if (fn_80229710(fn_801811E4(), a) == 0) {
        OSReport(lbl_804760C0 + 0xd0);
        return 0;
    }
    fn_800F3FE4(x, y, z, w);
    return 1;
}
