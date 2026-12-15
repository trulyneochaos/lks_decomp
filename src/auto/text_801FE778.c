// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { void *p[4]; } T4;
struct Sub { int a; int b; };
struct Arg { int type; int unk4; struct Sub *sub; };

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void *lbl_80473A48[4];
extern void *lbl_80466690[4];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern void *fn_800AEE70(void);
extern void *fn_800B3E78(void *mgr, unsigned int i);
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);

int fn_801FE778(struct Arg *args, int n)
{
    void *names[4];
    char buf[64];
    void *list[64];
    void *obj;
    unsigned short id;
    int count;
    int i;
    int ok;
    struct Sub *s;
    struct Arg *a;

    if (args[0].type == 0) {
        id = (unsigned short)args[0].unk4;
    } else {
        *(T4 *)names = *(T4 *)lbl_80466690;
        sprintf(buf, lbl_8049D6D8, ((void **)names)[args[0].type]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        id = 0;
    }
    count = 0;
    for (i = 0; i < 0x40; i++) {
        obj = fn_800B3E78(fn_800AEE70(), i);
        if (obj != 0) {
            if (id == (unsigned short)(*(unsigned short (**)(void *))((char *)*(int **)obj + 0x23c))(obj)) {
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
    if (n - 2 > 0) {
        for (i = 0, a = args + 2; i < n - 2; i++, a++) {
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
