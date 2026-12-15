#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned char pad[0xa8];
} remote_speaker_t;

extern char lbl_80557AD8;
extern char lbl_804DFA50[];
extern void __ct__Q34nw4r3snd13RemoteSpeakerFv(void *);
// nw4r::snd::detail::RemoteSpeakerManager::GetInstance()
void *GetInstance__Q44nw4r3snd6detail20RemoteSpeakerManagerFv(void)
{
    int i;
    remote_speaker_t *p;

    if (lbl_80557AD8 == 0) {
        *(int *)lbl_804DFA50 = 0;
        p = (remote_speaker_t *)(lbl_804DFA50 + 0xa8);
        for (i = 0; i < 4; i++) {
            __ct__Q34nw4r3snd13RemoteSpeakerFv(p++);
        }
        *(int *)(lbl_804DFA50 + 0x6c) = 0;
        *(int *)(lbl_804DFA50 + 0x114) = 1;
        *(int *)(lbl_804DFA50 + 0x1bc) = 2;
        *(int *)(lbl_804DFA50 + 0x264) = 3;
        lbl_80557AD8 = 1;
    }
    return lbl_804DFA50;
}


#pragma pop
#pragma push
// snd_RemoteSpeakerManager.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 4 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80283B64.c
#pragma push
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8047BEE0[];
#pragma global_optimizer off
void *fn_80283B64(char *self, int index)
{
    int valid = 0;

    if (index >= 0 && index < 4)
        valid = 1;
    if (!valid)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047BEE0, 0x47, lbl_8047BEE0 + 0x1d, index, 0, 4);
    return self + index * 0xa8 + 0x38;
}
#pragma global_optimizer reset
#pragma pop

// --- auto/text_80283BE8.c
#pragma push
extern void OSCreateAlarm(void*);
extern long long OSGetTime(void);
extern void OSSetPeriodicAlarm(void* alarm, long long start, long long period, void* handler);
extern void fn_80283CC8(void*);
#define OS_BUS_CLOCK_SPEED (*(volatile unsigned int *)0x800000F8)
// nw4r::snd::detail::RemoteSpeakerManager::Setup()
void Setup__Q44nw4r3snd6detail20RemoteSpeakerManagerFv(unsigned char* self, unsigned int arg)
{
    if (self[0] == 0) {
        OSCreateAlarm(self + 8);
        OSSetPeriodicAlarm(self + 8, OSGetTime(), OS_BUS_CLOCK_SPEED / 500000, fn_80283CC8);
        self[0] = 1;
    }
}
#pragma pop

// --- auto/text_80283C84.c
#pragma push
extern void OSCancelAlarm(void*);
// nw4r::snd::detail::RemoteSpeakerManager::Shutdown()
void Shutdown__Q44nw4r3snd6detail20RemoteSpeakerManagerFv(unsigned char* state) {
    if (*state != 0) {
        OSCancelAlarm(state + 8);
        *state = 0;
    }
}

#pragma push
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_80557AD8;
extern char lbl_804DFA50[];
extern int AXRmtGetSamplesLeft(void);
extern int AXRmtGetSamples(int, void *, int);
extern void AXRmtAdvancePtr(int);
extern void __ct__Q34nw4r3snd13RemoteSpeakerFv(void *);
extern void fn_80283348(char *, char *);
extern void fn_8028325C(char *);
#pragma push
void fn_80283CC8(void *self)
{
    char *base;
    int i;
    char *spk;
    char buf[0x28];

    if (lbl_80557AD8 == 0) {
        base = lbl_804DFA50;
        base[0] = 0;
        for (spk = base + 0x38; spk < base + 0x2d8; spk += 0xa8)
            __ct__Q34nw4r3snd13RemoteSpeakerFv(spk);
        *(int *)(base + 0x6c) = 0;
        *(int *)(base + 0x114) = 1;
        *(int *)(base + 0x1bc) = 2;
        *(int *)(base + 0x264) = 3;
        lbl_80557AD8 = 1;
    }
    base = lbl_804DFA50;
    if (base + 8 != (char *)0x0) {
    }
    if (self != base + 8)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047BEE0, 0x89, lbl_8047BEE0 + 0x66);
    if (AXRmtGetSamplesLeft() >= 0x28) {
        spk = base + 0x38;
        for (i = 0; i < 4; i++) {
            if (*(int *)(base + 0x40) == 4) {
                if (AXRmtGetSamples(i, buf, 0x28) != 0x28)
                    Warning__Q24nw4r2dbFPCciPCce(lbl_8047BEE0, 0x99, lbl_8047BEE0 + 0xa2);
            }
            fn_80283348(spk, buf);
            fn_8028325C(spk);
            base += 0xa8;
            spk += 0xa8;
        }
        AXRmtAdvancePtr(0x28);
    }
}
#pragma pop

#pragma pop

// --- auto/text_80283CC8.c
#pragma push
extern char lbl_804DFA50[];
typedef struct Speaker Speaker;
struct Speaker {
    char pad[0x38];
    int unk38;
    char pad3c[0x6c];
    int unkA8;
};
typedef struct RemoteSpeakerManager RemoteSpeakerManager;
struct RemoteSpeakerManager {
    char unk00;
    char pad01[0x7];
    char alarm[0x30];
    int playing[4];
    Speaker speakers[4];
};

#pragma pop

#pragma pop
