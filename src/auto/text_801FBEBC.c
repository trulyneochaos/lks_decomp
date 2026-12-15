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
} Node;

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
    void *obj;
    int v;

    if (node->kind == 0) {
        id = *(int *)((char *)node + 4);
    } else {
        id = ((int *)lbl_80473A48)[node->kind];
        sprintf(buf, lbl_8049D6D8, id);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        id = 0;
    }
    obj = fn_800B3E98(fn_800AEE70(), id);
    if (obj == 0) {
        OSReport(lbl_80473AA8);
    }
    v = 0;
    if (obj != 0) {
        v = *(unsigned short *)((char *)obj + -0xc + 0x744);
    }
    fn_800B4BD4(fn_800AEE70(), (void *)id);
    if (node->a->kind == 3 && node->a->value != 0) {
        if (*(int *)node->a->value == 0)
            *(void **)((char *)node->a->value + 4) = 0;
    }
    if (*arg > 2) {
        if (node->b->kind == 3 && node->b->value != 0) {
            if (*(int *)node->b->value == 0)
                *(void **)((char *)node->b->value + 4) = obj;
        }
        if (node->c->kind == 3 && node->c->value != 0) {
            if (*(int *)node->c->value == 0)
                *(void **)((char *)node->c->value + 4) = (void *)v;
        }
    }
    return 1;
}
