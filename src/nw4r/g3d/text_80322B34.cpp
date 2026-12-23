// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on

extern char lbl_804A91C0[];
extern char lbl_804A91E4[];
extern char lbl_804A91F0[];
extern char lbl_804A9214[];
extern char lbl_804A9220[];
extern char lbl_804A9244[];
extern char lbl_804A9250[];
extern char lbl_804A9274[];
extern char lbl_804A9280[];
extern char lbl_804A92A4[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void MEMFreeToFrmHeap(void *, int);
extern void MEMDestroyFrmHeap(void *);
extern void __dl__FPv(void *);
extern void __dt__Q44nw4r2ut6detail12LinkListImplFv(void *, int);
extern void Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(void *, void *);
typedef struct LinkListImpl LinkListImpl;
struct LinkListImpl {
    int count;
    void *head;
    void *tail;
};
typedef struct Pair Pair;
struct Pair {
    Pair *first;
    Pair *second;
};
static inline void *deref(Pair *l)
{
    if (l->second == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A9244, 0x23d, lbl_804A9220);
    if (l->second == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A9274, 0x193, lbl_804A9250);
    return l->second;
}
void *__dt__Q44nw4r3snd6detail9FrameHeapFv(char *self, int flag)
{
    char *node;
    char *it;
    char *p;

    if (self != 0) {
        if (*(char **)self != 0) {
            while (*(char **)(self + 4) != 0) {
                node = *(char **)(self + 8);
                if (node == 0)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804A92A4, 0x1fb, lbl_804A9280);
                p = *(char **)(node + 4);
                if (p == 0)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804A9244, 0x23d, lbl_804A9220);
                if (p == 0)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804A9274, 0x193, lbl_804A9250);
                if (p != 0) {
                    it = p + 0xc;
                    for (;;) {
                        if (it == 0)
                            Panic__Q24nw4r2dbFPCciPCce(lbl_804A91E4, 0x23d, lbl_804A91C0);
                        if (*(void **)(it + 0x10) != 0)
                            (*(void (**)(void *, void *, void *))(it + 0x10))(*(void **)(it + 8), *(void **)(it + 0xc), *(void **)(it + 0x14));
                        it = *(char **)(it + 4);
                        if (it == *(char **)(p + 0xc))
                            break;
                    }
                }
                if (p + 8 != 0)
                    __dt__Q44nw4r2ut6detail12LinkListImplFv(p + 8, 0);
                if (p == 0)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804A9214, 0x233, lbl_804A91F0);
                Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(self + 4, p);
            }
        }
        MEMFreeToFrmHeap(*(void **)self, 3);
        MEMDestroyFrmHeap(*(void **)self);
        *(char **)self = 0;
        if (self + 4 != 0)
            __dt__Q44nw4r2ut6detail12LinkListImplFv(self + 4, 0);
    }
    if (flag > 0)
        __dl__FPv(self);
    return self;
}
