// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { void *p[4]; } T4_801EEDE4;
int fn_801EEDE4_probe(void) { return 1; }

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern const char *lbl_80555040;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern void *lbl_80473548[4];
extern char lbl_80473558[];
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern void *fn_800AEE70(void);
extern void *fn_800B4654(void *self, unsigned int id);
extern void fn_8011FB9C(void *a, int b);

int fn_801EEDE4(void *self)
{
    unsigned int a;
    void *b;
    T4_801EEDE4 t4;
    char buf[128];
    void *names[4];

    (void)t4;
    if (*(int *)self == 0) {
        a = *(unsigned int *)((char *)self + 0x4);
    } else {
        names[0] = ((void **)&lbl_80473548)[0];
        names[1] = ((void **)&lbl_80473548)[1];
        names[2] = ((void **)&lbl_80473548)[2];
        names[3] = ((void **)&lbl_80473548)[3];
        sprintf(buf, lbl_8049D6D8, names[*(int *)self], names[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        a = 0;
    }
    if (*(int *)((char *)self + 0x8) == 0) {
        b = *(void **)((char *)self + 0xc);
    } else {
        names[0] = ((void **)&lbl_80473548)[0];
        names[1] = ((void **)&lbl_80473548)[1];
        names[2] = ((void **)&lbl_80473548)[2];
        names[3] = ((void **)&lbl_80473548)[3];
        sprintf(buf + 64, lbl_8049D6D8, names[*(int *)((char *)self + 0x8)], names[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf + 64);
        }
        OSReport(lbl_8049D6C8, buf + 64);
        OSReport(lbl_80555040);
        b = 0;
    }
    if (fn_800B4654(fn_800AEE70(), a) == 0) {
        OSReport(lbl_80473558 + 0x65);
        return 0;
    }
    fn_8011FB9C(b, 0);
    return 1;
}
typedef struct { void *p[4]; } T4;
