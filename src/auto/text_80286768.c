// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Node {
    char pad[0xf0];
    struct Node *next;
} Node;

extern char *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern void OSLockMutex(void *);
extern void OSUnlockMutex(void *);
extern void fn_80286C54(void *);
extern void fn_8027C6C0(void *);
extern void fn_8027CDA8(void *);

void fn_80286768(char *self);
static void fn_80286768_body(char *self)
{
    Node *node;
    Node *node2;

    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    fn_80286C54(self);
    for (node = *(Node **)(self + 0xf0); node != 0; node = *(Node **)((char *)node + 0xf0)) {
        if (*(unsigned char *)((char *)node + 0x36) != 0) {
            fn_8027C6C0(node);
        }
    }
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    for (node2 = *(Node **)(self + 0xf0); node2 != 0; node2 = *(Node **)((char *)node2 + 0xf0)) {
        fn_8027CDA8(node2);
    }
    *(int *)(self + 0xf0) = 0;
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    *(unsigned char *)(self + 0x5) = 0;
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
}
