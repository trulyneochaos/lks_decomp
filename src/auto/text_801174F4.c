// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct NodeInv {
    void *p;
    unsigned char pad[4];
    unsigned char field5;
    unsigned char flag6;
    float f8;
    int field_c;
    float f10;
    float f14;
};

struct SelfInv {
    char pad[0x540];
    void *unk540;
    char pad2[0x2dc];
    void *unk820;
    char pad3[0x11c];
    struct NodeInv *nodes[0x20];
    unsigned char count_a40;
    unsigned char idx_a41;
    char pad4[0x37e];
    struct NodeInv *sorted[0x20];
};

struct PanicArg {
    int m0;
    int m4;
    void *m8;
    int mc;
};

extern char lbl_8049719D[];
extern char lbl_8049717D[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern const float lbl_8055A29C;
extern int fn_8007A5D0(void *, void *);
extern void *fn_800733DC(unsigned long size, void *heap);
extern void qsort(void *, unsigned long, unsigned long, int (*)(const void *, const void *));
extern int fn_8011785C(struct NodeInv *, struct NodeInv *);

static struct NodeInv *lbl_80117458(struct PanicArg *p)
{
    if (p != 0 && p->m0 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049719D, 0x38, lbl_8049717D);
    }
    return (struct NodeInv *)p;
}

static int lbl_801174B8(struct NodeInv *p)
{
    if (p != 0 && p->p == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049719D, 0x38, lbl_8049717D);
    }
    if (p == 0) {
        return 0;
    }
    return p->field_c;
}

static int lbl_801174E0(struct NodeInv *p)
{
    return lbl_801174B8((struct NodeInv *)lbl_80117458((struct PanicArg *)p));
}

static void *getNode(struct SelfInv *self, int idx)
{
    struct NodeInv *n = self->nodes[idx];
    if (n->p == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049719D, 0x38, lbl_8049717D);
    }
    return n->p ? n->p : 0;
}

void fn_801174F4(struct SelfInv *self, int idx, void *arg, unsigned char flag)
{
    int id;
    int i;
    int found;
    struct NodeInv *n;
    struct NodeInv **arr;
    struct NodeInv *s;

    id = fn_8007A5D0(self->unk540, arg);
    n = self->nodes[idx];
    if (n != 0) {
        n->flag6 = 1;
        n->field5 = flag;
        if (id == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8049719D, 0x38, lbl_8049717D);
        }
        if ((void *)getNode(self, idx) != (void *)0) {
            n->p = (void *)id;
        }
    } else {
        if (id == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8049719D, 0x38, lbl_8049717D);
        }
        s = (struct NodeInv *)id;
        found = 0;
        for (i = 0; i < 0x20; i++) {
            if (self->sorted[i] == 0) {
                continue;
            }
            if (((struct NodeInv *)getNode(self, i))->field_c == s->field_c) {
                found = 1;
                break;
            }
        }
        if (!found) {
            s = (struct NodeInv *)fn_800733DC(0x44, self->unk820);
            if (s != 0) {
                s->p = 0;
                self->nodes[idx] = s;
                if (s != 0) {
                    s->flag6 = 0;
                    s->field_c = 0;
                    *(float *)((char *)s + 0x10) = lbl_8055A29C;
                    s->field_c = lbl_8055A29C;
                    s->f8 = lbl_8055A29C;
                    s->field5 = 1;
                    s->flag6 = 1;
                    s->field5 = flag;
                    s->p = (void *)id;
                }
                arr = self->sorted;
                arr[self->count_a40] = s;
                self->count_a40++;
                qsort(self->sorted, 0x20, 4, (int (*)(const void *, const void *))fn_8011785C);
            }
        }
    }
}
