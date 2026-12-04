// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern char lbl_8049D6C8[];
extern char lbl_8049D6D8[];
extern char *lbl_80472F98[4];
extern void (*lbl_805575D8)();
extern int lbl_805575DC;
extern int lbl_80555040;
extern unsigned char *lbl_8055797C[2];
extern float lbl_8055BD58;
extern void fn_801813B0(void *, void *);
int fn_801CF128(int *self, int mode) {
    char buf[0x18];
    float v;
    if (mode == 1) {
        *(float *)(lbl_8055797C[1] + 0x19c) = lbl_8055BD58;
        if (*self == 1) {
            v = *(float *)(self + 1);
        } else {
            sprintf(buf, lbl_8049D6D8, ((char **)lbl_80472F98)[*self]);
            if (lbl_805575D8 != 0)
                lbl_805575D8(lbl_805575DC, buf);
            OSReport(lbl_8049D6C8, buf);
            OSReport((char *)lbl_80555040);
            v = 0.0f;
        }
        *(float *)(lbl_8055797C[1] + 0x1a0) = v;
        *(float *)(lbl_8055797C[1] + 0x1a4) = v;
    } else {
        fn_801813B0(lbl_8055797C[1] + 0x19c, 0);
    }
    return 1;
}
