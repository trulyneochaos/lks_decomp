// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int kind;
    void *value;
} Sub;

typedef struct {
    int kind;
    int pad;
    Sub *a;
    Sub *b;
    Sub *c;
    Sub *d;
} Node;

typedef struct {
    int field0;
    char pad[0x8];
} ObjPre;

static int is_slot(Sub *s)
{
    int ok = 0;
    if (s->kind == 3 && s->value != 0)
        ok = 1;
    return ok;
}

static Sub *set_slot(Sub *s, int v)
{
    if (*(int *)s->value == 0)
        *(int *)((char *)s->value + 4) = v;
    return s;
}

typedef struct {
    unsigned short unk[0x3a];
    unsigned short v;
} ObjHdr;

extern char lbl_8049D6D8[], lbl_8049D6C8[], lbl_80473AA8[];
extern int lbl_80473A48[];
extern const char *lbl_80555040;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
int sprintf(char *, const char *, ...);
void OSReport(const char *, ...);
void *fn_800AEE70(void);
void *fn_800B3E98(void *, int);
void fn_800B4BD4(void *, void *);
int fn_801FBEBC(Node *node, int *arg)
{
    int id;
    char buf[0x40];
    const char *names[4];
    int obj;
    int v;

    if (node->kind == 0) {
        id = *(int *)((char *)node + 4);
    } else {
        {
            const char *t[4];
            t[0] = ((const char **)lbl_80473A48)[0];
            t[1] = ((const char **)lbl_80473A48)[1];
            t[2] = ((const char **)lbl_80473A48)[2];
            t[3] = ((const char **)lbl_80473A48)[3];
            names[0] = t[0];
            names[1] = t[1];
            names[2] = t[2];
            names[3] = t[3];
        }
        sprintf(buf, lbl_8049D6D8, names[node->kind]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        id = 0;
    }
    obj = (int)fn_800B3E98(fn_800AEE70(), id);
    if (obj == 0) {
        OSReport(lbl_80473AA8, id);
    }
    (void)0;
    if (obj != 0) {
        v = ((ObjHdr *)(obj - 0xc))->v;
    }
    fn_800B4BD4(fn_800AEE70(), (void *)id);
    if (is_slot(node->a)) {
        set_slot(node->a, 0);
    }
    if (*arg > 2) {
        if (is_slot(node->b)) {
            set_slot(node->b, obj);
        }
        if (is_slot(node->c)) {
            set_slot(node->c, v);
        }
    }
    return 1;
}
