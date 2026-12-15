// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int kind;
    void *value;
} Sub;extern int lbl_80473A48[];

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

static void set_slot(Sub *s, int v)
{
    if (s->kind == 3 && s->value != 0 && *(int *)s->value == 0)
        *(int *)((char *)s->value + 4) = v;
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
    int obj;
    int v;

    if (node->kind == 0) {
        id = *(int *)((char *)node + 4);
    } else {
        sprintf(buf, lbl_8049D6D8, ((char **)lbl_80473A48)[node->kind]);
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
    if (obj != 0) {
        v = ((ObjHdr *)(obj - 0xc))->v;
    }
    fn_800B4BD4(fn_800AEE70(), (void *)id);
    if (node->a->kind == 3 && node->a->value != 0) {
        if (*(int *)node->a->value == 0)
            *(int *)((char *)node->a->value + 4) = 0;
    }
    if (*arg > 2) {
        if (node->b->kind == 3 && node->b->value != 0) {
            if (*(int *)node->b->value == 0)
                *(int *)((char *)node->b->value + 4) = obj;
        }
        if (node->c->kind == 3 && node->c->value != 0) {
            if (*(int *)node->c->value == 0)
                *(int *)((char *)node->c->value + 4) = v;
        }
    }
    return 1;
}
