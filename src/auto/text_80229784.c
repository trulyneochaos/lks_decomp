// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { const char* n[4]; } NameTbl;
extern volatile const NameTbl lbl_804760B0;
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
extern int fn_802295E4(int, int, int);

static inline int getArgP(int* q, int ok)
{
    int type = q[0];
    if (type == ok) {
        return q[1];
    } else {
        char buf[0x40];
        NameTbl t = lbl_804760B0;
        sprintf(buf, lbl_8049D6D8, lbl_804760B0.n[0], t.n[type]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        return 0;
    }
}

int fn_80229784(int* p, int n)
{
    int a, b, c;
    if (n != 3) return 0;
    a = getArgP(p, 0);
    b = getArgP(p + 2, 0);
    c = getArgP(p + 4, 2);
    fn_8017FA20();
    fn_801811E4();
    if (fn_802295E4(a, b, c) == 0) {
        OSReport(lbl_804760C0, a, b, c);
        return 0;
    }
    return 1;
}
#pragma optimize_for_size on
