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
extern int fn_801C7C0C();
extern int fn_801C4070(int, int);
extern void fn_801C2FC8(int, int);

static inline int getArgR(int* q, int ok, int* out, int fallback)
{
    int type = q[0];
    if (type == ok) {
        *out = q[1];
        return 1;
    } else {
        const NameTbl* tp = &lbl_8046D360;
        NameTbl t = *tp;
        char buf[0x40];
        sprintf(buf, lbl_8049D6D8, t.n[type]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        *out = fallback;
        return 0;
    }
}

static inline int getArgS(int type, int ok, int val)
{
    if (type == ok) {
        return val;
    } else {
        NameTbl t = lbl_8046D360;
        char buf[0x40];
        sprintf(buf, lbl_8049D6D8, t.n[type]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        return 0;
    }
}

static inline int getArg(int type, int ok, int val)
{
    if (type == ok) {
        return val;
    } else {
        NameTbl t = lbl_8046D360;
        char buf[0x40];
        sprintf(buf, lbl_8049D6D8, t.n[type]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        return 0;
    }
}

static inline int getArgP(int* q, int ok)
{
    int type = q[0];
    if (type == ok) {
        return q[1];
    } else {
        NameTbl t;
        char buf[0x40];
        const char* s;
        const NameTbl* src = &lbl_8046D360;
        t.n[0] = src->n[0];
        t.n[1] = src->n[1];
        t.n[2] = src->n[2];
        t.n[3] = src->n[3];
        s = t.n[type];
        sprintf(buf, lbl_8049D6D8, s, t.n[0]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        return 0;
    }
}

int fn_80177060(int* p, int n)
{
    int a = 0, b = 0, c;
    if (n != 2) return 0;
    getArgR(p, 0, &a, 0);
    getArgR(p + 2, 2, &b, 0);
    c = fn_801C7C0C();
    if (c != 0) {
        c = fn_801C4070(c, a);
    } else {
        c = 0;
    }
    if (c == 0) return 0;
    fn_801C2FC8(c, b);
    return 1;
}
