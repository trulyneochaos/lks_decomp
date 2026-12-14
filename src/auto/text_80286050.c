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

void fn_80286050(char *self)
{
    char *pool;
    void *lock;
    char *node;
    char *end;
    char *p;
    int prio;

    prio = *(unsigned char *)(self + 0x8c) + *(int *)(self + 0x48);
    if (prio > 0x7f) {
        prio = 0x7f;
    } else {
        prio = prio < 0 ? 0 : prio;
    }
    pool = *(char **)(self + 0x284);
    lock = pool + 0x10;
    OSLockMutex(lock);
    if (!self) Panic__Q24nw4r2dbFPCciPCce(lbl_804A97B0, 0x233, lbl_804A978C);
    Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(pool + 4, self + 0xe0);
    end = pool + 8;
    for (node = *(char **)(pool + 8); node != end; node = *(char **)node) {
        int prio2;
        if (!node) Panic__Q24nw4r2dbFPCciPCce(lbl_804A9780, 0x23d, lbl_804A975C);
        prio2 = *(unsigned char *)(node - 0x54) + *(int *)(node - 0x98);
        if (prio2 > 0x7f) {
            prio2 = 0x7f;
        } else if (prio2 < 0) {
            prio2 = 0;
        }
        if (prio < prio2) break;
    }
    if (!self) Panic__Q24nw4r2dbFPCciPCce(lbl_804A97B0, 0x233, lbl_804A978C);
    Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(pool + 4, (void *)0, (void *)0);
    OSUnlockMutex(lock);
}
