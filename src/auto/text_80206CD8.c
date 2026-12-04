// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80122A28(int);
void sprintf(char *, const char *, ...);
void OSReport(const char *, ...);
typedef struct { const char *n[4]; } NameTbl;
extern const NameTbl lbl_80473A48;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern char *lbl_80555040;

int fn_80206CD8(int *arg)
{
    int type = arg[0];
    int r = fn_80122A28(type);
    int v;

    if (r != 0)
        r -= 0xc;
    if (r == 0)
        return 0;
    *(unsigned char *)(r + 0x3e8) = 1;
    if (type == 0) {
        v = arg[1];
    } else {
        NameTbl t;
        char buf[0x40];
        const char *s;
        t = lbl_80473A48;
        s = t.n[type];
        sprintf(buf, lbl_8049D6D8, s, t.n[0]);
        if (lbl_805575D8)
            lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        v = 0;
    }
    *(int *)(r + 0x3e4) = v;
    return 1;
}
