// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { const char* n[4]; } NameTbl;
extern const NameTbl lbl_80478388;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void*, char*);
extern void* lbl_805575DC;
extern char* lbl_80555040;
extern int sprintf(char*, const char*, ...);
extern void OSReport(const char*, ...);
extern char* fn_800651A8(void);
extern char* fn_800FFBE0(char*, int);

static inline int getArg(int* q, int ok)
{
    int type = q[0];
    if (type == ok) {
        return q[1];
    } else {
        NameTbl t;
        char buf[0x40];
        const NameTbl* src = &lbl_80478388;
        t.n[0] = src->n[0];
        t.n[1] = src->n[1];
        t.n[2] = src->n[2];
        t.n[3] = src->n[3];
        sprintf(buf, lbl_8049D6D8, t.n[type]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        return 0;
    }
}

int fn_802482A4(int *p)
{
    int a = getArg(p, 0);
    int b = getArg(p + 2, 0);
    char *o = fn_800FFBE0(fn_800651A8() + 4, a);
    if (o != 0) {
        o[0xa2] = (b == 0);
    }
    return 1;
}
