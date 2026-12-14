// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct AutoInterruptLock {
    volatile int mIntrStatus;
} AutoInterruptLock;
extern char lbl_8047E4CC[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int OSDisableInterrupts(void);
extern int OSRestoreInterrupts(int);
extern void *GetInstance__Q44nw4r3snd6detail12VoiceManagerFv(void);
extern void fn_80296824(void);
extern int fn_8029BF08(void *self, int channels, int voices, int priority, void *callback, void *callbackArg);
extern void fn_80299908(void *);
#pragma use_lmw_stmw on
