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
extern void fn_800F4010(float, float);

static inline int getArgP(int* q, int ok)
{
    int type = q[0];
    if (type == ok) {
        return q[1];
    } else {
        NameTbl t;
        char buf[0x40];
        const char* s;
        t.n[0] = lbl_804760B0.n[0];
        t.n[1] = lbl_804760B0.n[1];
        t.n[2] = lbl_804760B0.n[2];
        t.n[3] = lbl_804760B0.n[3];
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
