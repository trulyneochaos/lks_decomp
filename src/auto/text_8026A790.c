// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_80122A28();
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern char lbl_8049D6D8[], lbl_8049D6C8[], *lbl_80555040;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const float lbl_8055CC20;
int fn_8026A790(int *args, void *ctx)
{
    typedef struct { char *n[4]; } Names;
    extern Names lbl_804786E8;
    char buf0[64], buf1[64], buf2[64], buf3[64], buf4[64];
    int key;
    float value;
    char *obj = fn_80122A28(args, ctx, 3);
    if (obj) obj -= 12;
    if (!obj) return 0;
    if (args[0] == 0) key = args[1];
    else {
        Names t = lbl_804786E8;
        sprintf(buf0, lbl_8049D6D8, t.n[args[0]], t.n[0]);
        if (lbl_805575D8) lbl_805575D8(lbl_805575DC, buf0);
        OSReport(lbl_8049D6C8, buf0);
        OSReport(lbl_80555040);
        key = 0;
    }
    switch (key) {
    case 0:
        if (args[2] == 1) value = *(float *)&args[3];
        else {
            Names t = lbl_804786E8;
            sprintf(buf1, lbl_8049D6D8, t.n[args[2]], t.n[1]);
            if (lbl_805575D8) lbl_805575D8(lbl_805575DC, buf1);
            OSReport(lbl_8049D6C8, buf1);
            OSReport(lbl_80555040);
            value = lbl_8055CC20;
        }
        *(float *)(obj + 676) = value;
        break;
    case 1:
        if (args[2] == 1) value = *(float *)&args[3];
        else {
            Names t = lbl_804786E8;
            sprintf(buf2, lbl_8049D6D8, t.n[args[2]], t.n[1]);
            if (lbl_805575D8) lbl_805575D8(lbl_805575DC, buf2);
            OSReport(lbl_8049D6C8, buf2);
            OSReport(lbl_80555040);
            value = lbl_8055CC20;
        }
        *(float *)(obj + 672) = value;
        break;
    case 2:
        if (args[2] == 1) value = *(float *)&args[3];
        else {
            Names t = lbl_804786E8;
            sprintf(buf3, lbl_8049D6D8, t.n[args[2]], t.n[1]);
            if (lbl_805575D8) lbl_805575D8(lbl_805575DC, buf3);
            OSReport(lbl_8049D6C8, buf3);
            OSReport(lbl_80555040);
            value = lbl_8055CC20;
        }
        *(float *)(obj + 684) = value;
        break;
    case 3:
        if (args[2] == 1) value = *(float *)&args[3];
        else {
            Names t = lbl_804786E8;
            sprintf(buf4, lbl_8049D6D8, t.n[args[2]], t.n[1]);
            if (lbl_805575D8) lbl_805575D8(lbl_805575DC, buf4);
            OSReport(lbl_8049D6C8, buf4);
            OSReport(lbl_80555040);
            value = lbl_8055CC20;
        }
        *(float *)(obj + 680) = value;
        break;
    }
    return 1;
}
