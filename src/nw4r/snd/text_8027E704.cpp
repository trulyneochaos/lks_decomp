extern "C" {
// snd_ExternalSoundPlayer.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 2 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8027E704.c
#pragma push

#pragma pop

// --- auto/text_8027E704.c
#pragma push
#pragma use_lmw_stmw on

extern char *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern void OSLockMutex(void *);
extern void OSUnlockMutex(void *);
extern void Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(void *, void *, void *);
extern void fn_8027B114(void *, void *);
extern char lbl_804A9184[];
extern char lbl_804A9160[];

typedef struct BasicSound BasicSound;

static inline int clamp_prio(int v)
{
    if (v > 0x7f)
        v = 0x7f;
    return v & ~(v >> 31);
}

#pragma pop

// --- auto/text_8027E934.c
#pragma push

extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);

extern char lbl_804A91B4[];
extern char lbl_804A9190[];
extern char lbl_804A9154[];
extern char lbl_804A9130[];
extern char lbl_8047AC88[];

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned long u32;
typedef float f32;

typedef struct SoundNode {
    struct SoundNode *next; // 0x0
    struct SoundNode *prev; // 0x4
} SoundNode;

typedef struct SoundList {
    unsigned long size; // 0x0
    SoundNode node;     // 0x4
} SoundList;

typedef struct BasicSound BasicSound;

typedef struct SoundVtbl {
    u8 pad[0x10];
    int (*unk10)(BasicSound *self);             // 0x10
    void (*stop)(BasicSound *self, int frames); // 0x18
} SoundVtbl;

struct BasicSound {
    SoundVtbl *vtbl; // 0x0
};

typedef struct ExternalSoundPlayer {
    SoundList mSoundList; // 0x0
    u16 mPlayableCount;   // 0xC
    f32 mVolume;          // 0x10
} ExternalSoundPlayer;

static inline BasicSound *GetLowestPrioritySound(ExternalSoundPlayer *player,
                                                 unsigned long size) {
    (void)player;
    return (BasicSound *)0x180;
}

static inline int CalcCurrentPlayerPriority(BasicSound *sound) {
    int base = *(u8 *)((u8 *)sound + 0x74);
    int amb = *((int *)((u8 *)sound + 0x40));
    int prio = base + amb;
    if (prio > 0x7f)
        return 0x7f;
    return (int)(prio & ~(prio >> 31));
}

#pragma pop

extern char *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern void OSLockMutex(void *);
extern void OSUnlockMutex(void *);
extern void Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(void *, void *, void *);
extern void fn_8027B114(void *, void *);
extern char lbl_804A9184[];
extern char lbl_804A9160[];
#pragma use_lmw_stmw on
int fn_8027E704(ExternalSoundPlayer *player, BasicSound *sound)
{
    int prio;
    BasicSound *lowest;
    SoundNode *end;
    SoundNode *it;
    int min;

    if (sound == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047AC88, 0x81, lbl_8047AC88 + 0x1c);
    }
    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    {
        int t = *(u8 *)((u8 *)sound + 0x8c) + *(int *)((u8 *)sound + 0x48);

        if (t > 0x7f)
            t = 0x7f;
        prio = t & ~(t >> 31);
    }
    if (*(int *)((u8 *)player + 0xc) == 0) {
        OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        return 0;
    }
    lowest = 0;
    end = (SoundNode *)((u8 *)player + 4);
    min = 0x80;
    {
        int stop = 0;

        it = player->mSoundList.node.next;
        while (!stop) {
            if (it == end) {
                stop = 1;
            } else {
                int p;

                if (it == 0) {
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804A91B4, 0x23d, lbl_804A9190);
                }
                p = *(u8 *)((u8 *)it - 0x6c) + *(int *)((u8 *)it - 0xb0);
                if (p > 0x7f)
                    p = 0x7f;
                p &= ~(p >> 31);
                if (p < min) {
                    BasicSound *l;

                    if (it == 0) {
                        Panic__Q24nw4r2dbFPCciPCce(lbl_804A91B4, 0x23d, lbl_804A9190);
                    }
                    l = (BasicSound *)((u8 *)it - 0x180);
                    if (l == 0) {
                        Panic__Q24nw4r2dbFPCciPCce(lbl_804A9154, 0x193, lbl_804A9130);
                    }
                    lowest = l;
                    min = p;
                }
                it = it->next;
            }
        }
    }
    if (lowest == 0) {
        OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        return 0;
    }
    {
        int p = *(u8 *)((u8 *)lowest + 0x8c) + *(int *)((u8 *)lowest + 0x48);

        if (p > 0x7f)
            p = 0x7f;
        p &= ~(p >> 31);
        if (prio < p) {
            OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
            return 0;
        }
    }
    lowest->vtbl->unk10(lowest);
    if (*(int *)player < *(int *)((u8 *)player + 0xc)) {
        SoundNode *loc[1];
        SoundNode *q = (SoundNode *)((u8 *)player + 4);

        if (sound == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A9184, 0x233, lbl_804A9160);
        }
        loc[0] = q;
        Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(player, loc, (u8 *)sound + 0xf8);
    }
    fn_8027B114(sound, player);
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    return 1;
}
BasicSound *fn_8027E934(ExternalSoundPlayer *player, int priority) {
    SoundNode *end;
    BasicSound *lowest;
    int prio = 0x80;

    if (priority < (int)player->mSoundList.size)
        return 0;

    end = &player->mSoundList.node;

    {
        SoundNode *it = player->mSoundList.node.next;

        for (; it != end; it = it->next) {
            BasicSound *sound = (BasicSound *)((u8 *)it - 0xD0);
            int p;

            if (sound == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804A91B4, 0x23d, lbl_804A9190);
            }

            p = CalcCurrentPlayerPriority(sound);
            if (prio < p)
                continue;

            if (sound == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804A91B4, 0x23d, lbl_804A9190);
            }

            lowest = (BasicSound *)((u8 *)sound - 0x180);
            if (lowest == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804A9154, 0x193, lbl_804A9130);
            }
            prio = p;
        }
    }

    lowest = GetLowestPrioritySound(player, priority);
    if (lowest == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047AC88, 0xa9, lbl_8047AC88 + 0x42);
    }

    player->mVolume = ((f32 (*)(BasicSound *))lowest->vtbl->unk10)(lowest);
    return lowest;
}

}
