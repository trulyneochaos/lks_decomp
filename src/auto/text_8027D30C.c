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
