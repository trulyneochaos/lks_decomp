// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049D6C8[];
extern char lbl_8049D6D8[];
extern const char *const lbl_80473900[];
extern int lbl_80555040;
extern void (*lbl_805575D8)(void *, void *);
extern void *lbl_805575DC;
extern float lbl_8055BFC8;
extern void OSReport(const char *, ...);
extern int sprintf(char *, const char *, ...);
extern void *fn_800AEE70(void);
extern void *fn_800B3E78(void *, int);
extern float PSVECMag(const float *);

static inline float fn_801FA288_get(int type, float val)
{
    char buf[0x20];
    float ret;

    if (type == 1) {
        ret = val;
    } else {
        sprintf(buf, (char *)lbl_8049D6D8, lbl_80473900[type]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport((char *)lbl_8049D6C8, buf);
        OSReport((char *)lbl_80555040);
        ret = lbl_8055BFC8;
    }
    return ret;
}
