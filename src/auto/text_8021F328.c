// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { const char* n[4]; } NameTbl;
extern const NameTbl lbl_80475E00;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void*, char*);
extern void* lbl_805575DC;
extern char* lbl_80555040;
extern short lbl_8055AA38;
extern int sprintf(char*, const char*, ...);
extern void OSReport(const char*, ...);
extern void fn_802C3930(int, int, int, int);
extern void fn_802B6570(int);

static inline int getArg(int type, int ok, int val)
{
    if (type == ok) {
        return val;
    } else {
        NameTbl t = lbl_80475E00;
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
