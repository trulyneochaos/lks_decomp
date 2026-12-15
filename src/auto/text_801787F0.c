// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    const char *names[4];
} ArgumentTypeNames;

extern char lbl_8049D6D8[], lbl_8049D6C8[], *lbl_80555040;
extern void *lbl_805575D8;
extern int lbl_805575DC;
extern char *lbl_8046D4C0[4];
int sprintf(char *, const char *, ...);
void OSReport(const char *, ...);
extern char *fn_80156A98(void);
extern char *fn_80156E14(char *, short);
extern void fn_80155BFC(char *, int);
extern void fn_80155C50(char *);
int fn_801787F0(int *p, int type)
{
    char *obj;
    if (type != 1 && type != 2) return 0;
    if (!p[0]) {
        obj = (char *)p[1];
    } else {
        char buf[0x40];
        char *names[4];
        names[0] = lbl_8046D4C0[0];
        names[1] = lbl_8046D4C0[1];
        names[2] = lbl_8046D4C0[2];
        names[3] = lbl_8046D4C0[3];
        sprintf(buf, lbl_8049D6D8, names[p[0]]);
        if (lbl_805575D8 != 0) {
            ((void (*)(int, char *))lbl_805575D8)(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        obj = 0;
    }
    obj = fn_80156E14(fn_80156A98(), (short)(int)obj);
    if (!obj) return 0;
    if (type == 1) {
        fn_80155C50(obj);
    } else if (p[2] == 0) {
        fn_80155BFC(obj, p[3]);
    } else {
        char buf[0x40];
        char *names[4];
        names[0] = lbl_8046D4C0[0];
        names[1] = lbl_8046D4C0[1];
        names[2] = lbl_8046D4C0[2];
        names[3] = lbl_8046D4C0[3];
        sprintf(buf, lbl_8049D6D8, names[p[2]]);
        if (lbl_805575D8 != 0) {
            ((void (*)(int, char *))lbl_805575D8)(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        fn_80155BFC(obj, 0);
    }
    return 1;
}
