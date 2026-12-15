// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8048BD4C[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *kind, int line, const char *msg, ...);
extern void *MEMAllocFromAllocator(void *allocator, unsigned int size);
extern void *fn_80316D6C(void *p, void *a, void *b, void *c, void *d, int e, void *f);
extern void fn_8031747C(void *p, void *a, int b, int c, void *d, void *e, void *f, void *g);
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
