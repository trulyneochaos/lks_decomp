// snd_AxVoiceManager.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 7 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

extern char lbl_804DF9DC[], lbl_804DF9D0[];
extern signed char lbl_80557AA8;
extern char lbl_804A8DC4[];
extern char lbl_804A8DA0[];
extern char lbl_804A8D64[];
extern char lbl_804A8D40[];
extern char lbl_804A8D94[];
extern char lbl_804A8D70[];
extern void __dt__Q44nw4r3snd6detail14AxVoiceManagerFv(void);
extern void __register_global_object(void *, void *, void *);
extern void AXFreeVoice(void *);
extern void Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator(void *,void *);
extern void __ct__Q44nw4r3snd6detail7AxVoiceFv(void *);
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern void fn_802747F4(void *self, int deleting);
extern void Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(void *, void *);
// --- auto/text_802777D8.c
#pragma push
extern char lbl_804A8DF4[];
extern char lbl_804A8DD0[];
extern char lbl_80479C00[];
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(void *, void *, void *);
typedef struct AutoInterruptLock {
    volatile int mIntrStatus;
} AutoInterruptLock;
typedef struct Node {
    char pad_0[0x1d];
    unsigned char flag;
} Node;
#pragma use_lmw_stmw on
typedef unsigned int u32;
static inline __attribute__((always_inline)) char *get_voice(char *self, int off)
{
    char *node;
    if (*(int *)(self + off) == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A8DC4, 0x1f1, lbl_804A8DA0);
    node = *(char **)(self + off);
    if (node == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A8D64, 0x23d, lbl_804A8D40);
    node = node - 0x40;
    if (node == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A8D94, 0x193, lbl_804A8D70);
    return node;
}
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

static inline __attribute__((always_inline)) void free_voice(char *self, char *voice)
{
    int outer;
    int inner;
    char *it;
    char *link;

    if (*(void **)voice != 0) {
        if (*(unsigned short *)(*(char **)voice + 0x38) == 1)
            AXSetVoiceState(*(void **)voice, 0);
    }
    if (*(void **)(voice + 0x38) != 0)
        ((void (*)(char *, int, void *))*(void **)(voice + 0x38))(voice, 0, *(void **)(voice + 0x3c));
    outer = OSDisableInterrupts();
    if (voice == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479C00, 0xd4, lbl_80479C00 + 0x5b);
    if (*(void **)voice != 0)
        AXFreeVoice(*(void **)voice);
    if (voice == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479C00, 0x9a, lbl_80479C00 + 0x81);
    fn_802747F4(voice, -1);
    inner = OSDisableInterrupts();
    if (*(unsigned char *)(voice + 0x1d) != 0) {
        if (voice == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A8DF4, 0x233, lbl_804A8DD0);
        link = voice + 0x40;
        Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(self + 0x18, link);
    } else {
        if (voice == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A8DF4, 0x233, lbl_804A8DD0);
        link = voice + 0x40;
        Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(self, link);
    }
    if (voice == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A8DF4, 0x233, lbl_804A8DD0);
    it = self + 0x10;
    Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(self + 0xc, &it, link);
    OSRestoreInterrupts(inner);
    OSRestoreInterrupts(outer);
}
void fn_802778B4(char *self)
{
    char *voice;

    if (*(unsigned char *)(self + 0x24) == 0)
        return;
    while (*(int *)(self + 4) != 0) {
        char *node;
        char *it;
        int outer;
        if (*(int *)(self + 4) == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A8DC4, 0x1f1, lbl_804A8DA0);
        node = *(char **)(self + 4);
        if (node == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A8D64, 0x23d, lbl_804A8D40);
        voice = node - 0x40;
        if (voice == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A8D94, 0x193, lbl_804A8D70);
        it = *(char **)(self + 4);
        Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator(self, &it);
        if (*(void **)voice != 0) {
            if (*(unsigned short *)(*(char **)voice + 0x38) == 1) {
                AXSetVoiceState(*(void **)voice, 0);
            }
        }
        if (*(void **)(voice + 0x38) != 0)
            ((void (*)(char *, int, void *))*(void **)(voice + 0x38))(voice, 0, *(void **)(voice + 0x3c));
        outer = OSDisableInterrupts();
        if (voice == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80479C00, 0xd4, lbl_80479C00 + 0x5b);
        if (*(void **)voice != 0)
            AXFreeVoice(*(void **)voice);
        if (voice == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80479C00, 0x9a, lbl_80479C00 + 0x81);
        fn_802747F4(voice, -1);
        {
            int inner = OSDisableInterrupts();
            char *link;
            char *v = voice;
            if (*(unsigned char *)(v + 0x1d) != 0) {
                if (v == 0)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804A8DF4, 0x233, lbl_804A8DD0);
                link = v + 0x40;
                Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(self + 0x18, link);
            } else {
                if (v == 0)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804A8DF4, 0x233, lbl_804A8DD0);
                link = v + 0x40;
                Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(self, link);
            }
            if (v == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_804A8DF4, 0x233, lbl_804A8DD0);
            it = self + 0x10;
            Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(self + 0xc, &it, link);
            OSRestoreInterrupts(inner);
        }
        OSRestoreInterrupts(outer);
    }
    while (*(int *)(self + 0x18) != 0) {
        char *node;
        char *it;
        int outer;
        if (*(int *)(self + 0x18) == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A8DC4, 0x1f1, lbl_804A8DA0);
        node = *(char **)(self + 0x1c);
        if (node == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A8D64, 0x23d, lbl_804A8D40);
        voice = node - 0x40;
        if (voice == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A8D94, 0x193, lbl_804A8D70);
        it = *(char **)(self + 0x1c);
        Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator(self, &it);
        if (*(void **)voice != 0) {
            if (*(unsigned short *)(*(char **)voice + 0x38) == 1) {
                AXSetVoiceState(*(void **)voice, 0);
            }
        }
        if (*(void **)(voice + 0x38) != 0)
            ((void (*)(char *, int, void *))*(void **)(voice + 0x38))(voice, 0, *(void **)(voice + 0x3c));
        outer = OSDisableInterrupts();
        if (voice == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80479C00, 0xd4, lbl_80479C00 + 0x5b);
        if (*(void **)voice != 0)
            AXFreeVoice(*(void **)voice);
        if (voice == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80479C00, 0x9a, lbl_80479C00 + 0x81);
        fn_802747F4(voice, -1);
        {
            int inner = OSDisableInterrupts();
            char *link;
            char *v = voice;
            if (*(unsigned char *)(v + 0x1d) != 0) {
                if (v == 0)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804A8DF4, 0x233, lbl_804A8DD0);
                link = v + 0x40;
                Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(self + 0x18, link);
            } else {
                if (v == 0)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804A8DF4, 0x233, lbl_804A8DD0);
                link = v + 0x40;
                Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(self, link);
            }
            if (v == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_804A8DF4, 0x233, lbl_804A8DD0);
            it = self + 0x10;
            Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(self + 0xc, &it, link);
            OSRestoreInterrupts(inner);
        }
        OSRestoreInterrupts(outer);
    }
    while (*(int *)(self + 0x10) != 0) {
        char *node;
        char *it;
        if (*(int *)(self + 0x10) == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A8DC4, 0x1f1, lbl_804A8DA0);
        node = *(char **)(self + 0x10);
        if (node == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A8D64, 0x23d, lbl_804A8D40);
        voice = node - 0x40;
        if (voice == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A8D94, 0x193, lbl_804A8D70);
        it = *(char **)(self + 0x10);
        Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator(self + 0xc, &it);
        fn_802747F4(voice, -1);
    }
    *(unsigned char *)(self + 0x24) = 0;
}

#pragma optimize_for_size on
#pragma optimization_level 2
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" int fn_80277DAC(char *self)
{
    char *voice, *iter, *node, *link;
    AutoInterruptLock *lock, status, outer, inner;
    char *volatile pos[19];
    char *begin, *end;
    
    lock = &status;
        lock->mIntrStatus = OSDisableInterrupts();
    if (*(int *)(self + 0x18) != 0) {
        char *manager = lbl_804DF9DC;
    while (*(int *)(self + 0x18) != 0) {
        if (*(int *)(self + 0x18) == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A8DC4, 0x1f1, lbl_804A8DA0);
        }
        node = *(char **)(self + 0x1c);
        pos[13] = pos[12] = pos[11] = pos[14] = node;
        if (!node) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A8D64, 0x23d, lbl_804A8D40);
        }
        voice = node - 0x40;
        if (voice == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A8D94, 0x193, lbl_804A8D70);
        }
        if (*(void **)(voice + 0x38) != 0) {
            ((void (*)(char *, int, void *))*(void **)(voice + 0x38))(voice, 1, *(void **)(voice + 0x3c));
        }
        if (lbl_80557AA8 == 0) {
            char *base = lbl_804DF9DC;
            *(volatile int *)(base + 4) = 0;
            *(volatile int *)(base + 8) = 0;
            *(volatile int *)(base + 0x10) = 0;
            *(volatile int *)(base + 0x14) = 0;
            *(volatile int *)(base + 0x1c) = 0;
            *(volatile int *)(base + 0x20) = 0;
            *(volatile int *)(base + 0) = 0;
            *(void **)(base + 4) = base + 4;
            *(void **)(base + 8) = base + 4;
            *(volatile int *)(base + 0xc) = 0;
            *(void **)(base + 0x10) = base + 0x10;
            *(void **)(base + 0x14) = base + 0x10;
            *(volatile int *)(base + 0x18) = 0;
            *(void **)(base + 0x1c) = base + 0x1c;
            *(void **)(base + 0x20) = base + 0x1c;
            base[0x24] = 0;
            __register_global_object(base, (void *)__dt__Q44nw4r3snd6detail14AxVoiceManagerFv, lbl_804DF9D0);
            lbl_80557AA8 = 1;
        }
        lock = &outer;
        lock->mIntrStatus = OSDisableInterrupts();
        if (voice == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_80479C00, 0xd4, lbl_80479C00 + 0x5b);
        }
        if (*(void **)voice != 0) {
            AXFreeVoice(*(void **)voice);
        }
        if (voice == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_80479C00, 0x9a, lbl_80479C00 + 0x81);
        }
        fn_802747F4(voice, -1);
        lock = &inner;
        lock->mIntrStatus = OSDisableInterrupts();
        if (*(unsigned char *)(voice + 0x1d) != 0) {
            if (voice == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804A8DF4, 0x233, lbl_804A8DD0);
            }
            link = voice + 0x40;
            Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(manager + 0x18, link);
        } else {
            if (voice == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804A8DF4, 0x233, lbl_804A8DD0);
            }
            link = voice + 0x40;
            Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(manager, link);
        }
        if (voice == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A8DF4, 0x233, lbl_804A8DD0);
        }
        pos[18] = pos[17] = pos[16] = pos[15] = manager + 0x10;
        iter = pos[18];
        Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(manager + 0xc, &begin, link);
        OSRestoreInterrupts(inner.mIntrStatus);
        OSRestoreInterrupts(outer.mIntrStatus);
    }
    }
    if (!*(int *)(self + 0xc)) {
        OSRestoreInterrupts(status.mIntrStatus);
        return 0;
    }
    if (!*(int *)(self + 0xc))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A8DC4, 0x1f1, lbl_804A8DA0);
    node = *(char **)(self + 0x10);
    pos[7] = pos[10] = pos[9] = pos[8] = node;
    if (!node)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A8D64, 0x23d, lbl_804A8D40);
    voice = node - 0x40;
    if (!voice)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A8D94, 0x193, lbl_804A8D70);
    begin = pos[6] = *(char **)(self + 0x10);
    Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator(self + 0xc, &iter);
    if (voice) {
        try {
            __ct__Q44nw4r3snd6detail7AxVoiceFv(voice);
        } catch (...) {
            throw;
        }
    }
    pos[0] = pos[3] = pos[2] = pos[1] = self + 4;
    if (!voice)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A8DF4, 0x233, lbl_804A8DD0);
    end = pos[0];
    Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(self, &end, voice + 0x40);
    OSRestoreInterrupts(status.mIntrStatus);
    return (int)voice;
}
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(void *, void *, void *);
extern int fn_80277DAC(char *self);
extern char fn_80275274[];
extern void fn_802747F4(void *self, int deleting);
extern void fn_80276EE8(void *self, int v);
extern void Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(void *, void *);
extern void *AXAcquireVoice(unsigned int prio, void *callback, void *userContext);
typedef unsigned short u16;
void *fn_802781B4(char *self, unsigned int prio, void *userContext, void *callback)
{
    AutoInterruptLock outer;
    AutoInterruptLock nested;
    char *node;
    Node *hf;
    autoinit:
    outer.mIntrStatus = OSDisableInterrupts();
    hf = (Node *)fn_80277DAC(self);
    if (hf == 0) {
        OSRestoreInterrupts(outer.mIntrStatus);
        return 0;
    }
    node = (char *)AXAcquireVoice(prio, fn_80275274, userContext);
    if (node == 0) {
        if (hf == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_80479C00, 0x9a, lbl_80479C00 + 0x81);
        }
        fn_802747F4(hf, -1);
        nested.mIntrStatus = OSDisableInterrupts();
        if (hf->flag != 0) {
            if (hf == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804A8DF4, 0x233, lbl_804A8DD0);
            }
            Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(self + 0x18, (char *)hf + 0x40);
        } else {
            if (hf == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804A8DF4, 0x233, lbl_804A8DD0);
            }
            Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(self, (char *)hf + 0x40);
        }
        if (hf == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A8DF4, 0x233, lbl_804A8DD0);
        }
        {
            char *link = (char *)hf + 0x10;
            Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(self + 0xc, &link, (char *)hf + 0x40);
        }
        OSRestoreInterrupts(nested.mIntrStatus);
        OSRestoreInterrupts(outer.mIntrStatus);
        return 0;
    }
    fn_80276EE8(node, (int)self);
    *(void **)(node + 0x38) = userContext;
    *(void **)(node + 0x3c) = callback;
    OSRestoreInterrupts(outer.mIntrStatus);
    return node;
    goto autoinit;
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
#pragma use_lmw_stmw on
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern void Warning__Q24nw4r2dbFPCciPCce(char *, int, char *);
extern char lbl_80479C00[];
extern char fn_80275274[];
extern int fn_80277DAC(char *self);
extern void fn_802747F4(void *self, int deleting);
extern void fn_80276EE8(void *self, int v);
extern void *AXAcquireVoice(unsigned int prio, void *callback, void *userContext);
#pragma pop

// --- auto/text_802784D4.c
#pragma push
#pragma use_lmw_stmw on

#pragma pop

// --- auto/text_802785F8.c
#pragma push
#pragma use_lmw_stmw on
extern char lbl_804DF9DC[], lbl_804DF9D0[];
extern signed char lbl_80557AA8;
extern char lbl_804A8DC4[];
extern char lbl_804A8DA0[];
extern char lbl_804A8D64[];
extern char lbl_804A8D40[];
extern char lbl_804A8D94[];
extern char lbl_804A8D70[];
extern void __dt__Q44nw4r3snd6detail14AxVoiceManagerFv(void);
extern void __register_global_object(void *, void *, void *);
extern void AXFreeVoice(void *);

void fn_802785F8(char *self)
{
    char *voice;
    char *iter;
    int inner;
    int outer;

    if (*(int *)(self + 0x18) == 0)
        return;
    while (*(int *)(self + 0x18) != 0) {
        if (*(int *)(self + 0x1c) == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A8DC4, 0x1f1, lbl_804A8DA0);
        }
        if (*(int *)(self + 0x1c) == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A8D64, 0x23d, lbl_804A8D40);
        }
        voice = *(char **)(self + 0x1c) - 0x40;
        if (voice == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A8D94, 0x193, lbl_804A8D70);
        }
        if (*(void **)(voice + 0x38) != 0) {
            ((void (*)(char *, int, void *))*(void **)(voice + 0x38))(voice, 1, *(void **)(voice + 0x3c));
        }
        if (lbl_80557AA8 == 0) {
            char *base = lbl_804DF9DC;
            *(int *)(base + 4) = 0;
            *(int *)(base + 8) = 0;
            *(int *)(base + 0x10) = 0;
            *(int *)(base + 0x14) = 0;
            *(int *)(base + 0x1c) = 0;
            *(int *)(base + 0x20) = 0;
            *(int *)(base + 0) = 0;
            *(void **)(base + 4) = base + 4;
            *(void **)(base + 8) = base + 4;
            *(int *)(base + 0xc) = 0;
            *(void **)(base + 0x10) = base + 0x10;
            *(void **)(base + 0x14) = base + 0x10;
            *(int *)(base + 0x18) = 0;
            *(void **)(base + 0x1c) = base + 0x1c;
            *(void **)(base + 0x20) = base + 0x1c;
            base[0x24] = 0;
            __register_global_object(base, __dt__Q44nw4r3snd6detail14AxVoiceManagerFv, lbl_804DF9D0);
            lbl_80557AA8 = 1;
        }
        outer = OSDisableInterrupts();
        if (voice == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_80479C00, 0xd4, lbl_80479C00 + 0x5b);
        }
        if (*(void **)voice != 0) {
            AXFreeVoice(*(void **)voice);
        }
        if (voice == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_80479C00, 0x9a, lbl_80479C00 + 0x81);
        }
        fn_802747F4(voice, -1);
        inner = OSDisableInterrupts();
        if (*(unsigned char *)(voice + 0x1d) != 0) {
            if (voice == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804A8DF4, 0x233, lbl_804A8DD0);
            }
            Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(lbl_804DF9DC + 0x18, voice + 0x40);
        } else {
            if (voice == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804A8DF4, 0x233, lbl_804A8DD0);
            }
            Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(lbl_804DF9DC, voice + 0x40);
        }
        if (voice == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A8DF4, 0x233, lbl_804A8DD0);
        }
        iter = voice;
        Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(lbl_804DF9DC + 0xc, &iter, voice + 0x40);
        OSRestoreInterrupts(inner);
        OSRestoreInterrupts(outer);
    }
}
#pragma pop
