// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int type;
    float value;
} Arg2;

typedef struct { void *p[4]; } T4;

extern void *lbl_80473358[4];

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern void *lbl_80466690[4];
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern int fn_80122A28(char *self, int a, int type);
extern int fn_8011777C(char *self, int i);
int fn_801E32F0(char *self, int type)
{
    char *p;
    char buf[0x40];
    float v;

    if (type < 0 || type > 2) {
        return 0;
    }
    p = (char *)fn_80122A28(self, 2, type);
    if (p == 0) {
        return 0;
    }
    p -= 0xc;
    if (p == 0) {
        return 0;
    }
    if (((Arg2 *)self)->type == 1) {
        v = ((Arg2 *)self)->value;
    } else {
        *(T4 *)buf = *(T4 *)lbl_80466690;
        sprintf(buf, lbl_8049D6D8, ((void **)buf)[((Arg2 *)self)->type], ((void **)buf)[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        fn_8011777C(p, 0);
        return 1;
    }
    fn_8011777C(p, 0);
    return 1;
}
