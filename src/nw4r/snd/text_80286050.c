// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSLockMutex(void *);
extern void OSUnlockMutex(void *);
void Panic__Q24nw4r2dbFPCciPCce(char *file, int line, char *msg, ...);
void Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(void *list, void *node);
void Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(void *list, void *iter, void *node);
extern char lbl_804A97B0[];
extern char lbl_804A978C[];
extern char lbl_804A9780[];
extern char lbl_804A975C[];

typedef struct
{
    void *prev;
    void *next;
} Iter;

struct List
{
    char pad0[4];
    Iter end;
    char pad[0x10];
};

#pragma use_lmw_stmw on
void fn_80286050(char *self)
{
    char *pool;
    char *node;
    int prio;
    void *iter[2];
    char *arg;
    int prio2;

    prio = *(unsigned char *)(self + 0x8c) + *(int *)(self + 0x48);
    if (prio > 0x7f) {
        prio = 0x7f;
    } else {
        prio = prio < 0 ? 0 : prio;
    }
    pool = *(char **)(self + 0x284);
    iter[0] = pool + 0x10;
    OSLockMutex(iter[0]);
    if (!self) Panic__Q24nw4r2dbFPCciPCce(lbl_804A97B0, 0x233, lbl_804A978C);
    arg = self + 0xe0;
    Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(pool + 4, arg);
    node = *(char **)(pool + 8);
    while (node != (pool + 8)) {
        if (!node) Panic__Q24nw4r2dbFPCciPCce(lbl_804A9780, 0x23d, lbl_804A975C);
        prio2 = *(unsigned char *)(node - 0x54) + *(int *)(node - 0x98);
        prio2 = prio2 > 0x7f ? 0x7f : (prio2 < 0 ? 0 : prio2);
        if (prio < prio2) break;
        node = *(char **)node;
    }
    if (!self) Panic__Q24nw4r2dbFPCciPCce(lbl_804A97B0, 0x233, lbl_804A978C);
    iter[1] = node;
    Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(pool + 4, iter, arg);
    OSUnlockMutex(iter[0]);
}
