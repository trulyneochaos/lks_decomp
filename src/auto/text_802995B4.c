// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char pad[0x8c];
    int channelCount;
    int voiceOutCount;
    int unk94;
    int unk98;
    int unk9c;
    int unka0;
    char pad2[0x38 - 0x30];
    void *voices[0x20];
} Voice;
extern char lbl_804810C4[];
extern char lbl_804AA9E8[];
extern char lbl_804AA9C4[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern void *GetInstance__Q44nw4r3snd6detail14AxVoiceManagerFv(void);
extern void *GetInstance__Q44nw4r3snd6detail12VoiceManagerFv(void);
extern void *fn_802781B4(char *self, unsigned int prio, void *userContext, void *callback);
extern void fn_80278358(void *, void *);
extern void fn_80275398(void **, int);
extern void fn_80298ED0_actual(void *, int, int, int, int);
extern char fn_8029AB30[];
#define Panic() Panic__Q24nw4r2dbFPCciPCce(lbl_804AA9E8, 0x242, lbl_804AA9C4)
#define PanicA() Panic__Q24nw4r2dbFPCciPCce(lbl_804810C4, 0x183, lbl_804810C4 + 0xc8)
#define Check2(x) do { int ok = ((x) >= 1 && (x) <= 2); if (!ok) Panic__Q24nw4r2dbFPCciPCce(lbl_804810C4, 0x144, lbl_804810C4 + 0xe, x, 1, 2); } while (0)
#define Check4(x) do { int ok = ((x) >= 1 && (x) <= 4); if (!ok) Panic__Q24nw4r2dbFPCciPCce(lbl_804810C4, 0x147, lbl_804810C4 + 0x58, x, 1, 4); } while (0)
#define Clamp(x, lo, hi) ((x) > (hi) ? (hi) : ((x) < (lo) ? (lo) : (x)))

#pragma use_lmw_stmw on
int fn_802995B4(Voice *self, int channelCount, int voiceOutCount, int prio, int a4, int a5)
{
    void *voices[0x10];
    int interrupt;
    int prioFlag;
    int i;
    int j;
    int count;
    int n;
    char *row;
    char *p;
    void *node;
    int rem;
    void *v;

    if (!(channelCount >= 1 && channelCount <= 2)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804810C4, 0x144, lbl_804810C4 + 0xe, channelCount, 1, 2);
    }
    if (!(voiceOutCount >= 1 && voiceOutCount <= 4)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804810C4, 0x147, lbl_804810C4 + 0x58, voiceOutCount, 1, 4);
    }
    if (channelCount > 2) {
        channelCount = 2;
    }
    if (voiceOutCount > 4) {
        voiceOutCount = 4;
    }
    prioFlag = (prio == 0xff) ? 0x1f : 0x10;
    interrupt = OSDisableInterrupts();
    if (*(unsigned char *)((char *)self + 0x9c) != 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804810C4, 0x14e, lbl_804810C4 + 0xa4);
    }
    count = channelCount * voiceOutCount;
    n = 0;
    for (;;) {
        if (n >= count) {
            break;
        }
        v = fn_802781B4((char *)GetInstance__Q44nw4r3snd6detail14AxVoiceManagerFv(), prioFlag, self, fn_8029AB30);
        if (v == 0) {
            rem = count - n;
            p = (char *)GetInstance__Q44nw4r3snd6detail12VoiceManagerFv();
            node = *(void **)(p + 8);
            p = p + 8;
            while (node != p) {
                if (node == 0) {
                    Panic();
                }
                if (prio < *(int *)((char *)node - 0x70)) {
                    break;
                }
                if (node == 0) {
                    Panic();
                }
                rem -= *(int *)((char *)node - 0x88) * *(int *)((char *)node - 0x84);
                if (rem <= 0) {
                    break;
                }
                node = *(void **)node;
            }
            if (rem > 0) {
                for (i = 0; i < n; i++) {
                    fn_80278358(GetInstance__Q44nw4r3snd6detail14AxVoiceManagerFv(), voices[i]);
                }
                OSRestoreInterrupts(interrupt);
                return 0;
            }
            v = fn_802781B4((char *)GetInstance__Q44nw4r3snd6detail14AxVoiceManagerFv(), prioFlag == 0x1f ? 0x1f : 0x11, self, fn_8029AB30);
            if (v == 0) {
                Panic();
                for (i = 0; i < n; i++) {
                    fn_80278358(GetInstance__Q44nw4r3snd6detail14AxVoiceManagerFv(), voices[i]);
                }
                OSRestoreInterrupts(interrupt);
                return 0;
            }
        }
        voices[n] = v;
        n++;
    }
    for (i = 0; i < channelCount; i++) {
        row = (char *)self + i * 0x10;
        for (j = 0; j < voiceOutCount; j++) {
            fn_80275398((void **)&voices[i * voiceOutCount + j], prioFlag);
            *(void **)(row + 0xc) = voices[i * voiceOutCount + j];
            row += 4;
        }
    }
    fn_80298ED0_actual(self, channelCount, voiceOutCount, prio, a4);
    *(unsigned char *)((char *)self + 0x9c) = 1;
    OSRestoreInterrupts(interrupt);
    return 1;
}
#pragma use_lmw_stmw reset
