// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { void *p[4]; } T4;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern float lbl_8055CC20;
extern void *lbl_804786E8[4];
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern char *fn_80122A28(void *, int, int);
extern void *fn_800DF4B0(unsigned long);

int fn_8026DB30(char *self)
{
    void *names[4];
    char buf[0x80];
    char *p;
    float v;

    p = (char *)fn_80122A28(self, 0, 3);
    if (p != 0) {
        p -= 0xc;
    }
    if (p == 0) {
        return 0;
    }
    p = (char *)fn_800DF4B0(*(unsigned long *)(p + 0x3e0));
    if (p == 0) {
        return 0;
    }
    v = 0.0f;
    if (*(int *)(self + 0) == 0) {
        v = *(float *)(self + 4);
    } else {
        *(T4 *)names = *(T4 *)lbl_804786E8;
        sprintf(buf, lbl_8049D6D8, names[*(int *)(self + 0)]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
    }
    if (*(int *)(self + 8) == 1) {
        *(float *)(p + 0x20) = *(float *)(self + 0xc);
    } else {
        *(T4 *)names = *(T4 *)lbl_804786E8;
        sprintf(buf, lbl_8049D6D8, names[*(int *)(self + 8)]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        *(float *)(p + 0x20) = lbl_8055CC20;
    }
    if (*(int *)(self + 0x10) == 1) {
        *(float *)(p + 0x40) = *(float *)(self + 0x14);
    } else {
        *(T4 *)names = *(T4 *)lbl_804786E8;
        sprintf(buf, lbl_8049D6D8, names[*(int *)(self + 0x10)]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        *(float *)(p + 0x40) = lbl_8055CC20;
    }
    return 1;
}
