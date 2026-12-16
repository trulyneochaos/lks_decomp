// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct NodeInv {
    void *p;
    char pad[2];
    unsigned char field5;
    unsigned char flag6;
    char pad1[6];
    int field_c;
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

extern char lbl_8049719D[];
extern char lbl_8049717D[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern const float lbl_8055A29C;
extern int fn_8007A5D0(void *, void *);
extern void *fn_800733DC(unsigned long size, void *heap);
extern void qsort(void *, unsigned long, unsigned long, int (*)(const void *, const void *));
extern int fn_8011785C(struct NodeInv *, struct NodeInv *);

static struct NodeInv *getNode(struct SelfInv *self, int idx)
{
    struct NodeInv *n = self->nodes[idx];
    if (n->p == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049719D, 0x38, lbl_8049717D);
    }
    return n->p ? (struct NodeInv *)n->p : 0;
}
