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
    int count;
    int bit;
    char *row;
    int irq;
    void *old;
    int id;
    void *list;
    void *listEnd;
    void *tmp;

    if (*(int *)((char *)self + 0x10) == 0) {
        if (*(int *)((char *)self + 0x4) != 0) {
            return;
        }
        bit = 0;
        if (*(int *)((char *)self + 0x8) == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AAADC, 0x1f1, lbl_804AAAB8);
        n = *(void **)((char *)self + 0x8);
        if (n == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AAA7C, 0x23d, lbl_804AAA58);
        node = (char *)n - 0x114;
        if (node == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AAAAC, 0x193, lbl_804AAA88);
    } else {
        if (*(int *)((char *)self + 0x10) == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AAADC, 0x1f1, lbl_804AAAB8);
        n = *(void **)((char *)self + 0x14);
        if (n == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AAA7C, 0x23d, lbl_804AAA58);
        node = (char *)n - 0x114;
        if (node == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AAAAC, 0x193, lbl_804AAA88);
        if (fn_802995B4(node, a, b, prio, d, e) == 0) {
            bit = 0;
            Panic__Q24nw4r2dbFPCciPCce(lbl_804813B0, 0x80, lbl_804813B0 + 0x59);
            return;
        }
        *(int *)((char *)node + 0xa4) = prio & 0xff;
        it = self;
        list = self;
        irq = OSDisableInterrupts();
        if (node == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AAB0C, 0x233, lbl_804AAAE8);
        Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator((char *)self + 0x10, &it);
        list = (char *)self + 0x8;
        for (n = *(void **)((char *)self + 0x8); ; n = *(void **)((char *)list + 0x4)) {
            if (n == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_804AAA7C, 0x23d, lbl_804AAA58);
            tmp = (char *)n - 0x114;
            if (tmp == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_804AAAAC, 0x193, lbl_804AAA88);
            if (*(int *)((char *)tmp + 0xa4) <= *(int *)((char *)node + 0xa4))
                break;
            list = (char *)list + 4;
        }
        if (node == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AAB0C, 0x233, lbl_804AAAE8);
        it = n;
        Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode((char *)self + 0x4, &it, (char *)node + 0x114);
        OSRestoreInterrupts(irq);
    }
    if (node == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AAA4C, 0x228, lbl_804AAA28);
    if (node == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AAB0C, 0x233, lbl_804AAAE8);
    {
        void *end = (char *)node + 0x114;
        if (end == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AAA1C, 0x21e, lbl_804AA9F8);
        if (end == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AAB3C, 0x148, lbl_804AAB18);
        listEnd = (char *)node + 0x8;
        for (p = *(char **)end; p != listEnd; p = *(char **)p) {
            if (end == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_804AAA7C, 0x23d, lbl_804AAA58);
            if (*(int *)(p - 0x70) > 1) {
            }
            if (end == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_804AAA7C, 0x23d, lbl_804AAA58);
            if (*(int *)(p - 0x70) != 0xff) {
                if (end == 0)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804AAA7C, 0x23d, lbl_804AAA58);
                fn_8029A584((char *)p - 0x114);
            }
        }
        *(void **)((char *)node + 0x8) = (char *)node + 0x8;
        *(void **)((char *)node + 0xc) = (char *)node + 0x8;
        *(void **)((char *)node + 0x4) = (char *)node + 0x4;
    }
    fn_8027CF48();
    fn_8027D070(tmp, node);
}
