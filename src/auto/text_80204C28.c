// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_80122A28(int *, void *, int);
typedef struct { const char *s[4]; } NameTable;
extern const NameTable lbl_80473A48;
extern const char lbl_8049D6D8[], lbl_8049D6C8[];
extern const char *lbl_80555040;
extern float lbl_805576B0;
extern int lbl_805575DC;
extern void (*lbl_805575D8)(int, char *);
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
int fn_80204C28(int *self, void *arg)
{
    char *p = fn_80122A28(self, arg, 3);
    int idx, value, valid;
    char buf[64];

    if (p) p -= 12;
    if (!p) return 0;
    if (!self[2]) {
        idx = self[3];
    } else {
        const char *names[4];
#ifdef __MWERKS__
        __builtin_memcpy(names, lbl_80473A48, sizeof(names));
#else
        __builtin_memcpy(names, &lbl_80473A48, sizeof(names));
#endif
        sprintf(buf, lbl_8049D6D8, names[self[2]]);
        if (lbl_805575D8) lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        idx = 0;
    }
    value = (int)(lbl_805576B0 * *(float *)(p + idx * 12 + 0x2f0));
    valid = self[0] == 3 && self[1];
    if (valid) {
        int *out = (int *)self[1];
        if (!out[0]) out[1] = value;
    }
    return 1;
}
