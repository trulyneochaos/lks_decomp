// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

extern "C" int OSDisableInterrupts(void);
extern "C" void OSRestoreInterrupts(int);

struct AutoInterruptLock {
    int mIntrStatus;

    AutoInterruptLock() { init(this); }
    static inline void init(AutoInterruptLock *self) { self->mIntrStatus = OSDisableInterrupts(); }
    ~AutoInterruptLock() { OSRestoreInterrupts(mIntrStatus); }
};

extern "C" char lbl_804AA8D4[];
extern "C" char lbl_804AA8B0[];
extern "C" char lbl_804AA904[];
extern "C" char lbl_804AA8E0[];
extern "C" char lbl_804AA934[];
extern "C" char lbl_804AA910[];
extern "C" void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern "C" void Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator(void *list, void *it);

static inline char *popFront(char *list)
{
    AutoInterruptLock lock;
    char *node;

    if (*(int *)list == 0) {
        return 0;
    }
    if (*(int *)list == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AA8D4, 0x1f1, lbl_804AA8B0);
    }
    node = *(char **)(list + 4);
    if (node == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AA904, 0x23d, lbl_804AA8E0);
    }
    node = (char *)((int)node - 4);
    if (!node) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AA934, 0x193, lbl_804AA910);
    }
    char *it = *(char **)(list + 4);
    Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator(list, &it);
    return node;
}

extern "C" char *PopTask__Q44nw4r3snd6detail11TaskManagerFv(char *self)
{
    AutoInterruptLock lock;
    char *n;

    n = popFront(self + 0x18);
    if (n != 0)
        return n;
    n = popFront(self + 0xc);
    if (n != 0)
        return n;
    n = popFront(self);
    if (n != 0)
        return n;
    return 0;
}
