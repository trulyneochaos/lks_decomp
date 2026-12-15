// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
extern "C" {
    extern char lbl_80486E90[];
    extern int sprintf(char *buf, const char *fmt, ...);
    extern void *fn_8029EFF0(int self, void *fn, int size);
    extern char *fn_802E85A8(int a, int b);
    extern int fn_802E81EC(int a, int b, char *c);
}
typedef struct Triple { int a, b, c, d, e, f; } Triple;

#pragma cplusplus on
extern "C" int fn_802E81EC(int arg1, int arg2, char *buf) {
    int vals[12];
    int *p;
    int t;

    p = (int *)fn_8029EFF0(*(int *)(arg1 + 8), (void *)arg2, 0x18);
    vals[0] = p[0];
    vals[1] = p[1];
    vals[2] = p[2];
    vals[3] = p[3];
    vals[4] = p[4];
    vals[5] = p[5];
    vals[6] = vals[0];
    vals[7] = vals[1];
    vals[8] = vals[2];
    vals[9] = vals[3];
    vals[10] = vals[4];
    vals[11] = vals[5];
    t = vals[1];
    switch (t) {
    case 0:
        sprintf(buf, lbl_80486E90 + 0x93, lbl_80486E90 + 0x96);
        break;
    case 2:
        sprintf(buf, lbl_80486E90 + 0x93, lbl_80486E90 + 0xb6);
        break;
    case 3:
        sprintf(buf, lbl_80486E90 + 0x93, lbl_80486E90 + 0xce);
        break;
    case 4:
        sprintf(buf, lbl_80486E90 + 0x93, lbl_80486E90 + 0xe7);
        break;
    case 5:
        sprintf(buf, lbl_80486E90 + 0x93, lbl_80486E90 + 0x101);
        break;
    }
    sprintf(buf, lbl_80486E90 + 0x11d, buf, fn_802E85A8(arg1, arg2));
    return 0;
}
