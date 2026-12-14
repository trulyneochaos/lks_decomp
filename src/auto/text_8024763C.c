// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned char bValid;
    int a;
    int b;
    int c;
} Out;

extern void *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern void OSLockMutex(void *mutex);
extern void OSUnlockMutex(void *mutex);
extern int fn_802948D0(char *self, Out *out);
extern int fn_80294978(char *self);
extern float lbl_8055CAAC;

static int playerGet(Out *out, char *self, int index)
{
    int *info;
    int valid;

    if (index == -1)
        info = 0;
    else
        info = (int *)(self + index * 0xe0 + (*(unsigned int *)(self + index * 4 + 0x384) * 0x70) + 0x28);
    if (info == 0)
        return 0;
    valid = 0;
    if (*info != 0) {
        if ((*(unsigned int (**)(void))(*info + 0x14))() != 0)
            valid = 1;
    }
    if (valid == 0)
        return 0;
    return fn_802948D0(*info == 0 ? 0 : *(char **)info + 0x100, out);
}

static int playerPlayPosition(char *self, int index)
{
    if (index == -1)
        return fn_80294978((char *)-1);
    return fn_80294978(*(char **)(self + index * 0xe0 + (*(unsigned int *)(self + index * 4 + 0x384) * 0x70) + 0x28) + 0x100);
}

float fn_8024763C(char *self, int playerIndex)
{
    char *player;
    char *info;
    Out out;
    int total;
    int cur;
    int whole;
    int valid;

    player = self + playerIndex * 0xe0;
    info = player + (*(unsigned int *)(self + playerIndex * 4 + 0x384) * 0x70) + 0x28;
    if (info == 0)
        return lbl_8055CAAC;
    valid = 0;
    if (*(int *)info != 0) {
        if ((*(unsigned int (**)(void))(*(int *)info + 0x14))() != 0)
            valid = 1;
    }
    if (valid == 0)
        return lbl_8055CAAC;
    if (fn_802948D0(*(int *)info == 0 ? 0 : *(char **)info + 0x100, &out) == 0)
        return lbl_8055CAAC;
    total = fn_80294978(*(int *)info == 0 ? (char *)-1 : *(char **)info + 0x100);
    cur = out.c;
    whole = total / cur;
    return (float)(total - whole * cur) / (float)whole;
}
