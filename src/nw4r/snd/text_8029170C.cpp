// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
#pragma cplusplus on
extern "C" char *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern "C" void OSLockMutex(void *);
extern "C" void OSUnlockMutex(void *);
extern "C" void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern "C" char lbl_8047DB90[];
extern "C" char lbl_804AA39C[];
extern "C" char lbl_804AA378[];
extern "C" void DetachSound__Q44nw4r3snd6detail10PlayerHeapFPQ44nw4r3snd6detail10BasicSound(void *, void *);
extern "C" void fn_8027AE9C(void *, void *);
extern "C" void Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(void *, void *, void *);
extern "C" char **It_Node(char *);
#pragma cplusplus on
extern "C" void fn_8029170C(char *self, char *arg1)
{
    void *it;
    char *node;

    if (arg1 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047DB90, 0x239, &lbl_8047DB90[0xb7]);
    }

    it = self + 0x1c;
    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    node = *(char **)(arg1 + 4);
    if (node == 0) {
        OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        return;
    }
    DetachSound__Q44nw4r3snd6detail10PlayerHeapFPQ44nw4r3snd6detail10BasicSound(node, arg1);
    fn_8027AE9C(arg1, node);
    if (arg1 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AA39C, 0x233, lbl_804AA378);
    }
    Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(self + 0x18, &it, arg1 + 0x18);
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
}
} // extern "C"
