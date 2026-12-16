// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char pad0[0x11c];
    unsigned char unk_0x11c;
    char pad1[0x12b - 0x11c - 1];
    unsigned char unk_0x12b;
    char pad2[0x19c - 0x12b - 1];
} Obj80293D74;
extern void *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern void OSLockMutex(void *);
extern void OSUnlockMutex(void *);
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern char lbl_8047E4CC[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int fn_802805DC(void *);
extern void fn_80280528(void *, void *, int);
extern void fn_80294C14(char *);
extern int fn_802928F4(void *);
extern void fn_802929EC(void *, unsigned int);
