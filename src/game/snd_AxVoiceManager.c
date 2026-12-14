// snd_AxVoiceManager.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 7 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_802777D8.c
#pragma push
extern char lbl_804A8DF4[];
extern char lbl_804A8DD0[];
extern char lbl_80479C00[];
void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *);
void Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(void *, void *, void *);
#pragma use_lmw_stmw on
typedef unsigned int u32;
void fn_802777D8(unsigned char *param_1, unsigned char *param_2, unsigned int param_3)
{
    u32 count;
    unsigned char *p;
    u32 i;

    if (param_1[0x24] == 0) {
        count = param_3 / 0x48;
        *(u32 *)(param_1 + 0x28) = count;
        p = param_2;
        i = 0;
        if (count != 0) {
            do {
                if (p == 0) {
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804A8DF4, 0x233, lbl_804A8DD0);
                }
                Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(param_1 + 0xc, &p, p + 0x40);
                p += 0x48;
                i++;
            } while (i < *(u32 *)(param_1 + 0x28));
        }
        if (p > param_2 + param_3) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_80479C00, 0x41, lbl_80479C00 + 0x17);
        }
        param_1[0x24] = 1;
    }
}
#pragma pop

// --- auto/text_802778B4.c
#pragma push

#pragma pop

// --- auto/text_80277DAC.c
#pragma push

#pragma pop

// --- auto/text_802781B4.c
#pragma push

#pragma pop

// --- auto/text_80278358.c
#pragma push

#pragma pop

// --- auto/text_802784D4.c
#pragma push
#pragma use_lmw_stmw on
typedef struct AutoInterruptLock {
    volatile int mIntrStatus;
} AutoInterruptLock;
int OSDisableInterrupts(void);
void OSRestoreInterrupts(int);

#pragma pop

// --- auto/text_802785F8.c
#pragma push

#pragma pop
