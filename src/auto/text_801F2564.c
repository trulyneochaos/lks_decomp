// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Arg2564 {
    int a;
    int b;
    int c;
    int d;
} Arg2564;
extern const char *lbl_80473548[4];
extern const char lbl_8049D6C8[];
extern const char lbl_8049D6D8[];
extern const char lbl_80473558[];
extern void (*lbl_805575D8)(int a, char *b);
extern int lbl_805575DC;
extern const char *lbl_80555040;
extern int lbl_80557568;
extern int lbl_80557800;
extern char *sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void *fn_80057530(void *a, int b);
extern void fn_80054C50(void *a, int b, int c);
extern void *fn_8014E97C(void *a, int b);
extern void fn_8014D614(void *a, int b, int c);

static int getInt(Arg2564 *arg, int idx)
{
    char buf[0x50];
    const char *args[4];
    int i;

    if (idx == 0) {
        return arg->b;
    }
    for (i = 3; i >= 0; i--) {
        args[i] = lbl_80473548[i];
    }
    sprintf(buf, lbl_8049D6D8, args[idx]);
    if (lbl_805575D8 != 0) {
        lbl_805575D8(lbl_805575DC, buf);
    }
    OSReport(lbl_8049D6C8, buf);
    OSReport(lbl_80555040);
    return 0;
}

extern const char *lbl_80473548[4];
extern const char lbl_8049D6C8[];
extern const char lbl_8049D6D8[];
extern const char lbl_80473558[];
extern void (*lbl_805575D8)(int a, char *b);
extern int lbl_805575DC;
extern const char *lbl_80555040;
extern int lbl_80557568;
extern int lbl_80557800;
extern char *sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void *fn_80057530(void *a, int b);
extern void fn_80054C50(void *a, int b, int c);
extern void *fn_8014E97C(void *a, int b);
extern void fn_8014D614(void *a, int b, int c);
int fn_801F2564(int *self)
{
    int v;
    void *p;
    char buf[0x50];
    char buf2[0x50];
    const char *args[4];
    int i;

    if (self[0] == 0) {
        v = self[1];
    } else {
        for (i = 3; i >= 0; i--) {
            args[i] = lbl_80473548[i];
        }
        sprintf(buf, lbl_8049D6D8, args[self[0]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        v = 0;
    }
    if (self[2] == 0) {
        i = self[3];
    } else {
        for (i = 3; i >= 0; i--) {
            args[i] = lbl_80473548[i];
        }
        sprintf(buf2, lbl_8049D6D8, args[self[2]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf2);
        }
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        i = 0;
    }
    if (fn_80057530((void *)lbl_80557568, v) == 0) {
        OSReport((char *)lbl_80473558 + 0x34f, v);
    }
    p = fn_8014E97C((void *)lbl_80557800, v);
    if (p == 0) {
        OSReport((char *)lbl_80473558 + 0x365, v);
        return 0;
    }
    fn_8014D614(p, 0, i);
    fn_80054C50((void *)lbl_80557568, v, 1);
    return 1;
}
