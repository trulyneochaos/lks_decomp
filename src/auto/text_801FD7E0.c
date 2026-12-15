// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

typedef struct { void *p[4]; } T4;
struct Sub { int a; int b; };
struct Arg { int type; int unk4; struct Sub *sub; };

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void *lbl_80473A48[4];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern void *fn_800AEE70(void);
extern void *fn_800B3E78(void *mgr, unsigned int i);
extern unsigned int fn_80230F94(void *p);
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern void memset(void *p, int c, unsigned int n);
extern int fn_801FD7E0(struct Arg *args, int n);

int fn_801FD7E0(struct Arg *args, int n)
{
    int names[4];
    char buf[64];
    void *list[64];
    void *obj;
    int id;
    int count;
    void **lp;
    int i;
    int ok;
    struct Sub *s;
    struct Arg *a;
    int m;

    if (args[0].type == 0) {
        id = args[0].unk4;
    } else {
        *(T4 *)names = *(T4 *)lbl_80473A48;
        sprintf(buf, lbl_8049D6D8, ((void **)names)[args[0].type]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        id = 0;
    }
    count = 0;
    memset(list, -1, 0x100);
    for (i = 0; (unsigned int)i < 0x40; i++) {
        obj = fn_800B3E78(fn_800AEE70(), i);
        if (obj != 0) {
            if (id == (unsigned short)fn_80230F94((char *)obj + 0x360)) {
                list[count++] = *(void **)((char *)obj + 0x18);
            }
        }
    }
    ok = 0;
    if (args[0].type == 3 && args[0].sub != 0) {
        ok = 1;
    }
    if (ok) {
        s = args[0].sub;
        if (s->a == 0) {
            s->b = count;
        }
    }
    m = n - 2;
    if (m > 0) {
        for (i = 0, a = args + 2; i < m; i++, a++) {
            ok = 0;
            if (a->type == 3 && a->sub != 0) {
                ok = 1;
            }
            if (ok) {
                s = a->sub;
                if (s->a == 0) {
                    s->b = (int)list[i];
                }
            }
        }
    }
    return 1;
}
