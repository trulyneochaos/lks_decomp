// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct AutoInterruptLock {
    volatile int mIntrStatus;
} AutoInterruptLock;
extern char lbl_8047E4CC[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern int fn_8029670C(char *p, int *a, int *b, int *c);
extern int fn_802928F4(void *p);
extern void fn_802929EC(void *p, unsigned int total);
#pragma use_lmw_stmw on
