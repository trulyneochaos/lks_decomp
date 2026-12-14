// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int node;
} Iter;

extern void OSLockMutex(void *);
extern void OSUnlockMutex(void *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(void *, void *, void *);
extern const char lbl_804AA51C[];
extern const char lbl_804918C;
extern const char lbl_804AA4F8[];
void fn_80292498(char *self, void *node)
{
    void *mutex = self + 0x354;
    void *list = self + 0x384;
    void *link = self + 0x388;

    OSLockMutex(mutex);
    if (node == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AA51C, 0x233, lbl_804AA4F8);
    }
    Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(list, &link, node);
    OSUnlockMutex(mutex);
}
