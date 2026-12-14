// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Node {
    struct Node *next;
    struct Node *prev;
} Node;

void *fn_8027CF48(void);
void OSLockMutex(void *);
void OSUnlockMutex(void *);
int OSDisableInterrupts(void);
void OSRestoreInterrupts(int);
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_804A8F84[];
extern char lbl_804A8F60[];

#pragma cplusplus on
template <class T> T *GetInstance(T *obj)
{
    return obj;
}
#pragma cplusplus reset

void fn_8027D30C(void *self, unsigned char *msg, int msgSize)
{
    Node *cur;
    int level;

    fn_8027CF48();
    msgSize += (int)msg;
    OSLockMutex((char *)GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    for (cur = *(Node **)((char *)fn_8027CF48() + 4); cur != (Node *)((char *)fn_8027CF48() + 4); ) {
        if (cur == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A8F84, 0x23d, lbl_804A8F60);
        }
        (void)level;
        cur = cur->next;
        ((void (*)(void *, unsigned char *, int))cur->prev)(self, msg, msgSize);
        level = OSDisableInterrupts();
        OSRestoreInterrupts(level);
    }
    OSUnlockMutex((char *)GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
}
