// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern char lbl_8049D6C8[];
extern char lbl_8049D6D8[];
extern char lbl_80472F98[];
extern void (*lbl_805575D8)(char *);
extern int lbl_805575DC;
extern int lbl_80555040;
extern unsigned char *lbl_8055797C[2];
int fn_801CF334(int *self) {
    char buf[0x10];
    int v;
    if (*self == 0) {
        v = (unsigned short)self[1];
    } else {
        sprintf(buf, lbl_8049D6D8, ((char **)lbl_80472F98)[*self]);
        if (lbl_805575D8 != 0)
            lbl_805575D8(buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport((char *)lbl_80555040);
        v = 0;
    }
    *(unsigned short *)(lbl_8055797C + 0x1e0) = v;
    return 1;
}
