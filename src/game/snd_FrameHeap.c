// snd_FrameHeap.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 3 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8027EE00.c
#pragma push

#pragma pop

// --- auto/text_8027F10C.c
#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char lbl_804A91E4[], lbl_804A91C0[], lbl_804A92A4[], lbl_804A9280[], lbl_804A9244[], lbl_804A9220[];
extern char lbl_804A9274[], lbl_804A9250[], lbl_804A9214[], lbl_804A91F0[];
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
extern void __dt__Q44nw4r2ut6detail12LinkListImplFv(void *, int);
extern void Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(void *, void *);
extern void MEMFreeToFrmHeap(void *, int);
extern void MEMDestroyFrmHeap(void *);

void fn_8027F10C(int *self)
{
    char *list = (char *)self + 8;
    int *node;
    int *it;

    if (self[0] != 0) {
        if (self[1] != 0) {
            while (self[1] != 0) {
                if (self[1] == 0)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804A92A4, 0x1fb, lbl_804A9280);
                node = *(int **)(list + 4);
                if (node == 0)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804A9244, 0x23d, lbl_804A9220);
                if (node == 0)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804A9274, 0x193, lbl_804A9250);
                if (node != 0) {
                    it = node + 3;
                    while (it != (int *)node[3]) {
                        it = (int *)it[1];
                        if (it == 0)
                            Panic__Q24nw4r2dbFPCciPCce(lbl_804A91E4, 0x23d, lbl_804A91C0);
                        if (it != 0 && it[4] != 0)
                            ((void (*)(int, int, int))it[4])(it[2], it[3], it[5]);
                    }
                    if ((char *)node + 8 != 0)
                        __dt__Q44nw4r2ut6detail12LinkListImplFv(node + 2, 0);
                }
                if (node == 0)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804A9214, 0x233, lbl_804A91F0);
                Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(self + 1, node);
            }
        }
        MEMFreeToFrmHeap((void *)self[0], 3);
        MEMDestroyFrmHeap((void *)self[0]);
        self[0] = 0;
    }
}

#pragma pop

// --- auto/text_8027F298.c
#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char lbl_8047ACF8[], lbl_804A92D4[], lbl_804A92B0[];
extern void *MEMAllocFromFrmHeapEx(void *, int, int);
extern void Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(void *, int *, void *);

#pragma pop
extern void fn_8027F10C(int *self);
