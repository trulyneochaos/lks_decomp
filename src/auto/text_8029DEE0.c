// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Node {
    char pad0[0x35];
    unsigned char unk35;
    unsigned char unk36;
    char pad37[0xb5];
    void *unkec;
    struct Node *unkf0;
} Node;

extern char *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern void OSLockMutex(void *);
extern void OSUnlockMutex(void *);
extern void fn_80299D54(void *, int);
