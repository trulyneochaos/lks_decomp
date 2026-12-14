// snd_VoiceManager.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 4 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8029BC3C.c
#pragma push

#pragma pop

// --- auto/text_8029BD5C.c
#pragma push

#pragma pop

// --- auto/text_8029BF08.c
#pragma push

#pragma pop

// --- auto/text_8029C334.c
#pragma push

#pragma pop

#pragma use_lmw_stmw on
typedef struct AutoInterruptLock {
    volatile int mIntrStatus;
} AutoInterruptLock;
extern char lbl_804AAADC[];
extern char lbl_804AAAB8[];
extern char lbl_804AAA7C[];
extern char lbl_804AAA58[];
extern char lbl_804AAAAC[];
extern char lbl_804AAA88[];
extern char lbl_804AAA4C[];
extern char lbl_804AAA28[];
extern char lbl_804AAA1C[];
extern char lbl_804AA9F8[];
extern char lbl_804AAB3C[];
extern char lbl_804AAB18[];
extern char lbl_804AAB0C[];
extern char lbl_804AAAE8[];
extern char lbl_804813B0[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern unsigned long GetInstance__Q44nw4r3snd6detail12VoiceManagerFv(void);
extern void fn_80296824(void);
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern void Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(void *, void **, void *);
extern void *Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator(void *, void **);
extern void fn_80299C8C(void *);
extern void fn_80299908(void *);
extern int fn_802995B4(void *, int, int, int, int, int);
extern void *fn_8027CF48(void);
extern void fn_8029A584(char *);
extern void fn_8027D070(void *, void *);
void fn_8029BF08(void *self, int a, int b, int prio, int d, int e)
{
    void *node;
    void *n;
    void *it;
    char *p;
    char *cit;
    int count;
    int irq;
    void *list;
    int state;

    irq = OSDisableInterrupts();
    if (*(int *)((char *)self + 0x10) == 0) {
        if (*(int *)((char *)self + 0x4) != 0)
            goto second;
        if (*(int *)((char *)self + 0x8) == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AAADC, 0x1f1, lbl_804AAAB8);
        n = *(void **)((char *)self + 0x8);
        if (n == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AAA7C, 0x23d, lbl_804AAA58);
        node = (char *)n - 0x114;
        if (node == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AAAAC, 0x193, lbl_804AAA88);
        if (*(int *)((char *)node + 0xa4) > prio) {
            state = 0;
            goto restore;
        }
        count = *(int *)((char *)node + 0x8c) * *(int *)((char *)node + 0x90);
        fn_80299C8C(node);
        fn_80299908(node);
        if (*(int *)((char *)node + 0x94) != 0) {
            ((void (*)(void *, int, int))(*(void **)((char *)node + 0x94)))(node, 2, *(int *)((char *)node + 0x98));
        }
        if (count != 0) {
            state = count;
            goto restore;
        }
        goto second;
    }
second:
    if (*(int *)((char *)self + 0x10) == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AAADC, 0x1f1, lbl_804AAAB8);
    n = *(void **)((char *)self + 0x14);
    if (n == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AAA7C, 0x23d, lbl_804AAA58);
    node = (char *)n - 0x114;
    if (node == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AAAAC, 0x193, lbl_804AAA88);
    if (fn_802995B4(node, a, b, prio, d, e) == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804813B0, 0x80, lbl_804813B0 + 0x59);
        state = 0;
        goto restore;
    }
    *(int *)((char *)node + 0xa4) = prio & 0xff;
    it = self;
    irq = OSDisableInterrupts();
    if (node == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AAB0C, 0x233, lbl_804AAAE8);
    Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator((char *)self + 0x10, &it);
    list = (char *)self + 0x8;
    do {
        n = *(void **)((char *)list + 0x4);
        if (n == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AAA7C, 0x23d, lbl_804AAA58);
        p = (char *)n - 0x114;
        if (p == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AAAAC, 0x193, lbl_804AAA88);
        if (*(int *)(p + 0xa4) <= *(int *)((char *)node + 0xa4))
            break;
        list = (char *)list + 4;
    } while (list != *(void **)((char *)self + 0x8));
    if (node == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AAB0C, 0x233, lbl_804AAAE8);
    it = n;
    Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode((char *)self + 0x4, &it, (char *)node + 0x114);
    OSRestoreInterrupts(irq);
    if (node == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AAA4C, 0x228, lbl_804AAA28);
    if (node == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AAB0C, 0x233, lbl_804AAAE8);
    p = (char *)node + 0x114;
    if (p == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AAA1C, 0x21e, lbl_804AA9F8);
    if (p == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AAB3C, 0x148, lbl_804AAB18);
    cit = *(char **)p;
    while (cit != (char *)node + 0x8) {
        if (p == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AAA7C, 0x23d, lbl_804AAA58);
        if (*(int *)(cit - 0x70) > 1) {
            if (p == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_804AAA7C, 0x23d, lbl_804AAA58);
            if (*(int *)(cit - 0x70) != 0xff) {
                if (p == 0)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804AAA7C, 0x23d, lbl_804AAA58);
                fn_8029A584(cit - 0x114);
            }
        }
        cit = *(char **)cit;
    }
    *(void **)((char *)p - 0x10c) = (char *)node + 0x8;
    *(void **)((char *)p - 0x108) = (char *)node + 0x8;
    *(void **)((char *)p - 0x110) = (char *)node + 0x4;
    fn_8027CF48();
    fn_8027D070(node, 0);
    return;

restore:
    OSRestoreInterrupts(irq);
    if (state == 0)
        return;
    return;
}
