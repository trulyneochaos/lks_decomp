// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned op;
    char *path;
    unsigned char perm, attr, mode;
    const void *src;
    void *dst;
    unsigned size;
} NandRequest;

typedef struct {
    int state;
    unsigned index;
    int result;
    char block[0xbc];
    unsigned char ignoreError;
} NandProgress;

typedef struct {
    char pad[8];
    char file[0x8c];
    unsigned check;
    NandProgress progress;
    NandRequest requests[32];
    unsigned count;
} NandQueue;

int NANDSetUserData();
int NANDCreateDirAsync();
NandProgress * NANDGetUserData();
int fn_803E4DFC();
int fn_803E56C4();
int NANDCreateAsync();
int NANDOpenAsync();
int NANDWriteAsync();
int NANDReadAsync();
int NANDCloseAsync();
int fn_803E3168();
void fn_802D4E60(int, void *);

static inline void BeginRequest(NandProgress *p, void *block)
{
    NANDSetUserData(block, p);
    p->state = 1;
}

static inline void FinishRequest(int result, void *block)
{
    NandProgress *p;
    if (result != 0) {
        p = NANDGetUserData(block);
        p->result = result;
        p->index++;
        if (result >= 0)
            p->state = 2;
        else if (p->ignoreError)
            p->state = 2;
        else
            p->state = 3;
    }
}
