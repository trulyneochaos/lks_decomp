extern "C" {
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
typedef struct { int level; } IntLock;
static inline void LockInit(IntLock *l) { l->level = OSDisableInterrupts(); }
static inline void LockDone(IntLock *l) { if (l) OSRestoreInterrupts(l->level); }
extern char lbl_80557AC0;
extern char lbl_804DFA44[];
extern char lbl_804DFA38[];
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern void *fn_8027D014(void *, int);
extern void *__register_global_object(void *, void *, void *);
void *GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv(void)
{
    char *lock;
    int level;

    level = OSDisableInterrupts();
    lock = (char *)&level;
    if (lbl_80557AC0 == 0) {
        char *self = lbl_804DFA44 + 0x4;

        *(volatile int *)(lbl_804DFA44 + 0x4) = 0;
        *(volatile int *)(lbl_804DFA44 + 0x8) = 0;
        *(int *)(lbl_804DFA44 + 0x0) = 0;
        *(char **)(lbl_804DFA44 + 0x4) = self;
        *(char **)(lbl_804DFA44 + 0x8) = self;
        __register_global_object(lbl_804DFA44, (void *)fn_8027D014, lbl_804DFA38);
        lbl_80557AC0 = 1;
    }
    OSRestoreInterrupts(*(int *)lock);
    return lbl_804DFA44;
}

}
