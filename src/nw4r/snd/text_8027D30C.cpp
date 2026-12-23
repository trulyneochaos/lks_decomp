// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Node {
    struct Node *next;
    struct Node *prev;
} Node;

extern "C" {
void *GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv(void);
void *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
void OSLockMutex(void *);
void OSUnlockMutex(void *);
extern char lbl_804A8F84[];
extern char lbl_804A8F60[];
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
}

template <class T> static inline T *GetInstance(T *obj)
{
    return obj;
}

extern "C" void DisposeWave__Q44nw4r3snd6detail22DisposeCallbackManagerFPvUlPv(void *self, unsigned char *msg, int msgSize)
{
    Node *cur;
    Node *head;

    OSLockMutex((char *)GetInstance((char *)GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv()) + 0x354);
    msgSize = (int)msg + msgSize;
    head = (Node *)((char *)GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv() + 4);
    for (cur = head->next; cur != head; cur = cur->next) {
        if (cur == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A8F84, 0x23d, lbl_804A8F60);
        }
        ((void (*)(void *, unsigned char *, int))cur->prev)(self, msg, msgSize);
        GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv();
    }
    OSUnlockMutex((char *)GetInstance((char *)GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv()) + 0x354);
}
