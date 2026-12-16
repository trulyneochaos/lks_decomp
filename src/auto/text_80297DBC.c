// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#pragma use_lmw_stmw on

extern "C" int OSDisableInterrupts(void);
extern "C" void OSRestoreInterrupts(int);

struct AutoInterruptLock {
    int mIntrStatus;

    AutoInterruptLock() : mIntrStatus(OSDisableInterrupts()) {}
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

static inline int eraseList(char *list)
{
    AutoInterruptLock lock;
    int result = 0;
    int done = 0;

    if (*(int *)list == 0) {
        result = 1;
        done = 1;
    } else {
        if (*(int *)list == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AA8D4, 0x1f1, lbl_804AA8B0);
        }
        {
            char *it = *(char **)(list + 4);
            if (it == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804AA904, 0x23d, lbl_804AA8E0);
            }
            if (it - 4 == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804AA934, 0x193, lbl_804AA910);
            }
            Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator(list, &it);
        }
        if (*(int *)list != 0) {
            done = 1;
        }
    }
    return result;
}

#pragma cplusplus reset

extern char lbl_804AA8D4[];
extern char lbl_804AA8B0[];
extern char lbl_804AA904[];
extern char lbl_804AA8E0[];
extern char lbl_804AA934[];
extern char lbl_804AA910[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern void Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator(void *list, void *it);

typedef struct {
    volatile int mOldState;
} AutoInterruptLock;

static int popList(char *list)
{
    AutoInterruptLock lock;
    char *it;
    lock.mOldState = OSDisableInterrupts();
    if (*(int *)list == 0) {
        OSRestoreInterrupts(lock.mOldState);
        return 0;
    }
    if (*(int *)list == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AA8D4, 0x1f1, lbl_804AA8B0);
    }
    it = *(char **)(list + 4);
    if (it == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AA904, 0x23d, lbl_804AA8E0);
    }
    if (it - 4 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AA934, 0x193, lbl_804AA910);
    }
    Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator(list, &it);
    OSRestoreInterrupts(lock.mOldState);
    if (*(int *)list != 0) {
        OSRestoreInterrupts(lock.mOldState);
        return 0;
    }
    return 1;
}

void *fn_80297DBC(char *self)
{
    {
        AutoInterruptLock lock;
        lock.mOldState = OSDisableInterrupts();
        if (*(int *)(self + 0x18) == 0) {
            OSRestoreInterrupts(lock.mOldState);
            return 0;
        }
        if (*(int *)(self + 0x18) == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AA8D4, 0x1f1, lbl_804AA8B0);
        }
        {
            char *it = *(char **)(self + 0x1c);
            if (it == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804AA904, 0x23d, lbl_804AA8E0);
            }
            if (it - 4 == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804AA934, 0x193, lbl_804AA910);
            }
            Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator(self + 0x18, &it);
        }
        OSRestoreInterrupts(lock.mOldState);
        if (*(int *)(self + 0x18) != 0) {
            OSRestoreInterrupts(lock.mOldState);
            return (void *)0;
        }
    }
    {
        AutoInterruptLock lock;
        lock.mOldState = OSDisableInterrupts();
        if (*(int *)(self + 0xc) == 0) {
            OSRestoreInterrupts(lock.mOldState);
            return 0;
        }
        if (*(int *)(self + 0xc) == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AA8D4, 0x1f1, lbl_804AA8B0);
        }
        {
            char *it = *(char **)(self + 0x10);
            if (it == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804AA904, 0x23d, lbl_804AA8E0);
            }
            if (it - 4 == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804AA934, 0x193, lbl_804AA910);
            }
            Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator(self + 0xc, &it);
        }
        OSRestoreInterrupts(lock.mOldState);
        if (*(int *)(self + 0xc) != 0) {
            OSRestoreInterrupts(lock.mOldState);
            return (void *)0;
        }
    }
    {
        AutoInterruptLock lock;
        lock.mOldState = OSDisableInterrupts();
        if (*(int *)(self + 0x0) == 0) {
            OSRestoreInterrupts(lock.mOldState);
            return 0;
        }
        if (*(int *)(self + 0x0) == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AA8D4, 0x1f1, lbl_804AA8B0);
        }
        {
            char *it = *(char **)(self + 4);
            if (it == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804AA904, 0x23d, lbl_804AA8E0);
            }
            if (it - 4 == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804AA934, 0x193, lbl_804AA910);
            }
            Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator(self + 0x0, &it);
        }
        OSRestoreInterrupts(lock.mOldState);
        if (*(int *)(self + 0x0) != 0) {
            OSRestoreInterrupts(lock.mOldState + 0);
            return (void *)0;
        }
    }
    return (void *)1;
}
