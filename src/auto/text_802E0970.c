// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { unsigned long v[4]; } Blk;

extern char lbl_8049D6C8[];
extern char lbl_8049D6D8[];
extern unsigned long lbl_80486740[];
extern char* lbl_80555040;
extern void* lbl_805575DC;
extern int (*lbl_805575D8)(void*, char*);
extern void fn_800B9664(void*, unsigned char);
extern unsigned long fn_800AEE70(void);
extern void OSReport(const char*, ...);
extern int sprintf(char*, const char*, ...);
int fn_802E0970(unsigned long* p, int mode)
{
    struct ErrorTable { unsigned long entry[4]; };
    struct ErrorTable tbl;
    char buf[0x40];
    unsigned long v;

    if (mode != 1) {
        return 0;
    }
    if (*p == 0) {
        v = p[1];
    } else {
        tbl = *(const struct ErrorTable *)(const void *)lbl_80486740;
        sprintf(buf, lbl_8049D6D8, tbl.entry[*p], tbl.entry[0]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        v = 0;
    }
    fn_800B9664((void*)fn_800AEE70(), v);
    return 1;
}
