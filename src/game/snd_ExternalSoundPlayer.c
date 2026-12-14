// snd_ExternalSoundPlayer.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 2 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8027E704.c
#pragma push

#pragma pop

// --- auto/text_8027E934.c
#pragma push

extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);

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

static inline int CalcCurrentPlayerPriority(BasicSound *sound) {
    int v = *(u8 *)((u8 *)sound + 0x74) + *(int *)((u8 *)sound + 0x40);
    if (v > 0x7f)
        return 0x7f;
    return (int)(v & ~(v >> 31));
}

#pragma pop
