// snd_FrameHeap.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 3 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8027EE00.c
#pragma push
#pragma use_lmw_stmw on
typedef struct FhNode FhNode;
struct FhNode {
    FhNode *next;
    FhNode *prev;
    int unk8;
    int unkC;
    int unk10;
};
typedef struct FhList FhList;
struct FhList {
    int count;
    FhNode *head;
    FhNode *sentinel;
};
typedef struct FhHeap FhHeap;
struct FhHeap {
    void *handle;
    FhList list;
};
typedef struct FhBlock FhBlock;
struct FhBlock {
    FhNode node;
    unsigned size;
    void (*callback)(void *, unsigned, void *);
    void *callbackArg;
};
typedef struct FhSection FhSection;
struct FhSection {
    FhNode node;
    FhList blocks;
};

extern void MEMFreeToFrmHeap(void *, int);
extern void MEMDestroyFrmHeap(void *);
extern void *MEMCreateFrmHeapEx(void *, unsigned, int);
extern void *MEMAllocFromFrmHeapEx(void *, int, int);
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
extern void __dt__Q44nw4r2ut6detail12LinkListImplFv(void *, int);
extern void Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(void *, void *);
extern void Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(void *, int *, void *);
extern char lbl_8047ACF8[];
extern char lbl_804A91C0[], lbl_804A91E4[], lbl_804A91F0[], lbl_804A9214[];
extern char lbl_804A9220[], lbl_804A9244[], lbl_804A9250[], lbl_804A9274[];
extern char lbl_804A9280[], lbl_804A92A4[];

#define CHECK_PTR(p, file, line, msg) \
    do { if ((p) == 0) Panic__Q24nw4r2dbFPCciPCce(file, line, msg); } while (0)

static inline void Fh_destroyHeap(FhHeap *heap)
{
    FhSection *section;
    FhBlock *block;
    FhNode *it;

    if (heap->handle == 0)
        return;
    if (heap->list.head == 0)
        goto done;
    if (heap->list.count == 0) {
        goto loop;
    }
    for (;;) {
    loop:
        if (heap->list.head == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A92A4, 0x1fb, lbl_804A9280);
        section = (FhSection *)heap->list.head;
        if (section == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A9244, 0x23d, lbl_804A9220);
        if (section == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A9274, 0x193, lbl_804A9250);
        if (section != 0) {
            if (section == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_804A9214, 0x233, lbl_804A91F0);
            it = section->blocks.head;
            while (it != section->blocks.sentinel) {
                block = (FhBlock *)it;
                if (block == 0)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804A91E4, 0x23d, lbl_804A91C0);
                if (block->callback != 0)
                    block->callback((char *)block + 0xc, block->size, block->callbackArg);
                it = it->next;
            }
            if (section != 0)
                __dt__Q44nw4r2ut6detail12LinkListImplFv(&section->blocks, 0);
        }
        if (section == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A9214, 0x233, lbl_804A91F0);
        Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(&heap->list, section);
        if (heap->list.head == 0)
            break;
    }
done:
    MEMFreeToFrmHeap(heap->handle, 3);
    MEMDestroyFrmHeap(heap->handle);
    heap->handle = 0;
}

#pragma pop

// --- auto/text_8027F10C.c
#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char lbl_804A91E4[], lbl_804A91C0[], lbl_804A92A4[], lbl_804A9280[], lbl_804A9244[], lbl_804A9220[];
extern char lbl_804A9274[], lbl_804A9250[], lbl_804A9214[], lbl_804A91F0[];
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
extern void __dt__Q44nw4r2ut6detail12LinkListImplFv(void *, int);
extern void Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(void *, void *);
extern char lbl_8047ACF8[], lbl_804A92D4[], lbl_804A92B0[];
extern void *MEMAllocFromFrmHeapEx(void *, int, int);
extern void Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(void *, int *, void *);
extern void MEMFreeToFrmHeap(void *, int);
extern void MEMDestroyFrmHeap(void *);

int fn_8027EE00(FhHeap *heap, unsigned unkSize, int size)
{
    FhBlock *block;
    unsigned base;
    int save;
    int iter[4];
    FhNode *anchor;

    if (heap->handle == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047ACF8, 0x4b, lbl_8047ACF8 + 0x12);
    Fh_destroyHeap(heap);
    if (heap->handle != 0)
        return 0;
    base = (unkSize + 3) & ~3;
    if ((size + (int)unkSize) <= (int)base)
        return 0;
    heap->handle = MEMCreateFrmHeapEx(heap->handle, size + (int)unkSize - base, 0);
    if (heap->handle == 0)
        return 0;
    block = (FhBlock *)MEMAllocFromFrmHeapEx(heap->handle, 0x14, 4);
    if (block == 0)
        return 0;
    block->node.next = 0;
    block->node.prev = 0;
    block->size = 0;
    block->callback = 0;
    block->callbackArg = 0;
    CHECK_PTR(block, lbl_804A9214, 0x233, lbl_804A91F0);
    anchor = heap->list.sentinel;
    iter[0] = (int)anchor;
    iter[1] = (int)anchor;
    iter[2] = (int)anchor;
    iter[3] = (int)anchor;
    CHECK_PTR(block, lbl_804A9214, 0x233, lbl_804A91F0);
    Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(&heap->list, &iter[2], block);
    save = 1;
    if (save != 0)
        return 1;
    return 0;
}

void fn_8027F10C(int *self)
{
    int *node;
    int *it;
    int *list;

    if (self[0] != 0) {
        list = self + 2;
        if (list[-1] != 0) {
            while (list[-1] != 0) {
                if (list[-1] == 0)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804A92A4, 0x1fb, lbl_804A9280);
                node = (int *)list[1];
                if (node == 0)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804A9244, 0x23d, lbl_804A9220);
                if (node == 0)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804A9274, 0x193, lbl_804A9250);
                if (node != 0) {
                    it = node + 3;
                    while (it != (int *)node[3]) {
                        it = (int *)it[1];
                        if (it == 0)
                            Panic__Q24nw4r2dbFPCciPCce(lbl_804A91E4, 0x23d, lbl_804A91C0);
                        if (it != 0 && it[4] != 0)
                            ((void (*)(int, int, int))it[4])(it[2], it[3], it[5]);
                    }
                    if ((char *)node + 8 != 0)
                        __dt__Q44nw4r2ut6detail12LinkListImplFv(node + 2, 0);
                }
                if (node == 0)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804A9214, 0x233, lbl_804A91F0);
                Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(self + 1, node);
            }
        }
        MEMFreeToFrmHeap((void *)self[0], 3);
        MEMDestroyFrmHeap((void *)self[0]);
        self[0] = 0;
    }
}

int fn_8027F298(int *self, int size, int cb, int arg)
{
    int *mem;
    int base;
    int *parent;
    int it[8];
    char *list;
    int *dummy;

    if (self[0] == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047ACF8, 0xa1, lbl_8047ACF8 + 0x3f);
    mem = (int *)MEMAllocFromFrmHeapEx((void *)self[0], ((size + 31) & ~31) + 0x20, 0x20);
    if (mem == 0)
        return 0;
    base = (int)mem + 0x20;
    if ((base & 31) != 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047ACF8, 0xab, lbl_8047ACF8 + 0x88);
    dummy = (int *)__alloca(0);
    if (mem != 0) {
        mem[0] = 0;
        mem[1] = 0;
        mem[2] = base;
        mem[3] = size;
        mem[4] = cb;
        mem[5] = arg;
    }
    if (self[1] == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A92A4, 0x1fb, lbl_804A9280);
    list = (char *)self + 8;
    parent = *(int **)(list + 4);
    it[4] = (int)list;
    it[5] = (int)list;
    it[6] = (int)list;
    it[7] = (int)list;
    it[0] = (int)parent;
    if (parent == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A9244, 0x23d, lbl_804A9220);
    if (parent == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A9274, 0x193, lbl_804A9250);
    it[2] = (int)parent + 0xc;
    it[3] = it[2];
    it[1] = it[2];
    it[2] = it[2];
    if (mem == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A92D4, 0x233, lbl_804A92B0);
    Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode((char *)parent + 8, &it[1], mem);
    return base;
}

#pragma pop

// --- auto/text_8027F298.c
#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma pop
extern void fn_8027F10C(int *self);
