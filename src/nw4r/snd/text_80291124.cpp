// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
extern char lbl_804AA3CC[];
extern char lbl_804AA3A8[];
extern char lbl_804AA3FC[];
extern char lbl_804AA3D8[];
extern char *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern void OSLockMutex(void *);
extern void OSUnlockMutex(void *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(void *, int);
extern void fn_8027AF98(int, int);
typedef struct {
    char pad[0x50];
    int a;
    int b;
} S;
typedef struct {
    char *builder;
} LockProxy;
void fn_80291124(void *param_1, char *param_2)
{
    char *base = (char *)param_1;
    char *other = param_2;
    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    if (other == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AA3CC, 0x233, lbl_804AA3A8);
    }
    Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(base + 0xc, (int)(other + 0xf0));
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    if (other == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AA3FC, 0x233, lbl_804AA3D8);
    }
    Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(base, (int)(other + 0xe8));
    fn_8027AF98((int)other, (int)base);
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
}
typedef struct {
    char pad[0x50];
    int a;
    int b;
} S2;
} // extern "C"
