// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Node {
    struct Node *next;
    struct Node *prev;
} Node;

void *fn_8027CF48(void);
void *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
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

#pragma cplusplus on
void fn_8027D30C(void *self, unsigned char *msg, int msgSize)
{
    Node *cur;
    Node *head;

    OSLockMutex((char *)GetInstance((char *)fn_8027CF48()) + 0x354);
    msgSize = (int)msg + msgSize;
    head = (Node *)((char *)fn_8027CF48() + 4);
    for (cur = head->next; cur != head; cur = cur->next) {
        if (cur == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A8F84, 0x23d, lbl_804A8F60);
        }
        ((void (*)(void *, unsigned char *, int))cur->prev)(self, msg, msgSize);
        fn_8027CF48();
    }
    OSUnlockMutex((char *)GetInstance((char *)fn_8027CF48()) + 0x354);
}
#pragma cplusplus reset
