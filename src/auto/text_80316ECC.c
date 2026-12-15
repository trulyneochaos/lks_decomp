// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8048BD4C[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *kind, int line, const char *msg, ...);
extern void *MEMAllocFromAllocator(void *allocator, unsigned int size);
extern void *fn_80316D6C(void *p, void *a, void *b, void *c, void *d, int e, void *f);
extern void fn_8031747C(void *p, void *a, int b, int c, void *d, void *e, void *f, void *g);

struct Allocator80316ECC {
    int pad;
    void *(*alloc)(struct Allocator80316ECC *, unsigned int);
};

struct Token80316ECC {
    int *token;                  // +0x00
};

struct Front80316ECCA {
    void *vtable;
    int pad[5];
    struct Token80316ECC *tok;   // +0x18
};

struct Front80316ECCB {
    void *vtable;
    int pad[6];
    int *token;                  // +0x1c
};

struct Front80316ECCC {
    void *vtable;
    int pad[7];
    int field20;                 // +0x20
};
extern void fn_803C7660(int a, int b, int c);

struct Tree80316ECC {
    void *vtable;                // +0x00
    struct Tree80316ECC *first;  // +0x04
    int pad;                     // +0x08
    int count;                   // +0x0c
};

struct Node80316ECC {
    void *vtable;
    int pad0[6];
    int *token;                  // +0x1c
};

#pragma use_lmw_stmw on
void *fn_80316ECC(void *self, struct Tree80316ECC *tree, int idx, int count, void *allocator, void *pToken)
{
    unsigned int offset;
    unsigned int size;
    unsigned int objEnd;
    unsigned int total;
    struct Node80316ECC *front;
    struct Node80316ECC *frontEnd;
    int *token;
    void *mem;

    offset = ((idx << 2) + 0xef) & ~3;
    size = (offset + (count << 3) + 3) & ~3;
    objEnd = (size + 0x27) & ~3;
    total = objEnd;

    if (tree != 0) {
        if (tree == (struct Tree80316ECC *)0x80000000 || tree == (struct Tree80316ECC *)0x8000ff00 ||
            tree == (struct Tree80316ECC *)0x80004000 || tree == (struct Tree80316ECC *)0x80003f00 ||
            tree == (struct Tree80316ECC *)0x80001f00 || tree == (struct Tree80316ECC *)0x80003000) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048BD4C, 0x1de, lbl_8048BD4C + 0x195);
        }
        tree->count = total;
    }

    mem = 0;
    if (allocator != 0) {
        mem = MEMAllocFromAllocator(allocator, total);
        if ((unsigned int)mem & 3) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048BD4C, 0x1e8, lbl_8048BD4C + 0x1c9);
        }
        if (mem == 0) {
            return 0;
        }
        frontEnd = (struct Node80316ECC *)((char *)mem + size);
        if (frontEnd != 0) {
            token = (int *)pToken;
            *(int *)((char *)frontEnd + 0x1c) = *token;
            front = (struct Node80316ECC *)mem;
            fn_80316D6C(front, (char *)mem + offset, (char *)mem + size + (count << 2),
                        (void *)count, frontEnd->token, count, frontEnd);
        }
    } else {
        fn_803C7660(0, 0, 0);
    }

    if (mem != 0) {
        fn_8031747C((char *)mem + 0xec, tree, idx, count, mem, (char *)mem + size, (char *)mem, (void *)1);
    } else {
        fn_803C7660(0, 0, 0);
    }
    return mem;
}
