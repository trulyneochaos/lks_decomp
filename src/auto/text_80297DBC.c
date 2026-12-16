// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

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
