// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Node {
    char pad[0xf0];
    struct Node *next;
} Node;

extern void *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern void OSLockMutex(void *);
extern void OSUnlockMutex(void *);
extern void fn_80286C54(void *);
extern void fn_8027E3C8(void *, unsigned char);
extern void fn_8027C6C0(void *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8047C5C4[];
extern char lbl_8047C630[];
#pragma global_optimizer off
void fn_80286AD8(void *self, int track)
{
    Node *node;
    int ok;

    OSLockMutex((char *)GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    fn_80286C54(self);
    node = *(Node **)((char *)self + 0xf0);
    while (node != 0) {
        if (*(unsigned char *)((char *)node + 0x36) != 0) {
            ok = 0;
            if (track >= 0 && track <= 0x7f) {
                ok = 1;
            }
            if (!ok) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_8047C5C4, 0x154, lbl_8047C630, track, 0, 0x7f);
            }
            fn_8027E3C8(node, (unsigned char)track);
        }
        fn_8027C6C0(node);
        node = *(Node **)((char *)node + 0xf0);
    }
    OSUnlockMutex((char *)GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
}
#pragma global_optimizer reset
