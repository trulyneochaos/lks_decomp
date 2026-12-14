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

#pragma push
#pragma use_lmw_stmw on
void Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(void *, void *);
#pragma push
#pragma use_lmw_stmw on
void fn_802784D4(char *self, char *node)
{
    int outer;
    int inner;
    char *link;

    outer = OSDisableInterrupts();
    if (node == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479C00, 0xe2, lbl_80479C00 + 0x81);
    node[0x1d] = 1;
    if (node == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479C00, 0xa9, lbl_80479C00 + 0x81);
    inner = OSDisableInterrupts();
    if (node == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A8DF4, 0x233, lbl_804A8DD0);
    Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(self + 0x40, node);
    if (node == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A8DF4, 0x233, lbl_804A8DD0);
    link = self + 0x1c;
    if (node == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A8DF4, 0x233, lbl_804A8DD0);
    Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(self + 0x18, &link, node);
    OSRestoreInterrupts(inner);
    OSRestoreInterrupts(outer);
    return;
}
#pragma pop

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
typedef struct AutoInterruptLock {
    volatile int mIntrStatus;
} AutoInterruptLock;
void *AXFreeVoice(void *);

void fn_80278358(char *param_1, char *param_2)
{
    AutoInterruptLock outer;
    AutoInterruptLock inner;
    char *link;
    void *voice;

    outer.mIntrStatus = OSDisableInterrupts();
    if (param_2 == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479C00, 0xd4, lbl_80479C00 + 0x5b);
    voice = *(void **)param_2;
    if (voice != 0)
        AXFreeVoice(voice);
    if (param_2 == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479C00, 0x9a, lbl_80479C00 + 0x81);
    fn_802747F4(param_2, -1);
    inner.mIntrStatus = OSDisableInterrupts();
    if (param_2[0x1d] == 0) {
        if (param_2 == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A8DF4, 0x233, lbl_804A8DD0);
        Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(param_1 + 0x18, param_2 + 0x40);
    } else {
        if (param_2 == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A8DF4, 0x233, lbl_804A8DD0);
        Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(param_1, param_2 + 0x40);
    }
    if (param_2 == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A8DF4, 0x233, lbl_804A8DD0);
    link = param_1 + 0x10;
    Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(param_1 + 0xc, &link, param_2 + 0x40);
    OSRestoreInterrupts(inner.mIntrStatus);
    OSRestoreInterrupts(outer.mIntrStatus);
}
#pragma pop

// --- auto/text_802784D4.c
#pragma push
#pragma use_lmw_stmw on

#pragma pop

// --- auto/text_802785F8.c
#pragma push

#pragma pop
