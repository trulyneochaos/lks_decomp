// ef_effectsystem.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 10 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8036D8A0.c
#pragma push
extern char lbl_80490E88[];
extern void Panic__Q24nw4r2dbFPCciPCce();
extern void *__construct_new_array(void *, void *, void *, int, int);
extern void fn_803C7660(int, int, int);
extern void List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs(void *, unsigned short);
static inline int efIsMemPtr(unsigned int p)
{
    if ((p & 0xC0000000U) != 0xC0000000U) return 0;
    if ((p & 0x20000000U) != 0) return 0;
    if ((p & 0x10000000U) != 0) return 0;
    if ((p & 0x88000000U) != 0x80000000U) return 0;
    if ((p & 0xC4000000U) != 0x80000000U) return 0;
    if ((p & 0x02000000U) != 0) return 0;
    if ((p & 0xC1000000U) != 0x80000000U) return 0;
    if ((p & 0x00FF0000U) != 0) return 0;
    return 1;
}
#pragma pop

// --- auto/text_8036DAE8.c
#pragma push

#pragma pop

// --- auto/text_8036DB30.c
#pragma push

#pragma pop

// --- auto/text_8036DCB0.c
#pragma push

#pragma pop

// --- auto/text_8036DE30.c
#pragma push

#pragma pop

// --- auto/text_8036DF90.c
#pragma push

#pragma pop

// --- auto/text_8036E144.c
#pragma push

#pragma pop

// --- auto/text_8036E374.c
#pragma push
extern char lbl_80490E88[];
// The Panic prototype must have no prototype (varargs): that makes the compiler clear cr1eq for the log level.
extern void Panic__Q24nw4r2dbFPCciPCce();
extern unsigned short fn_8037D650(void *, void *, unsigned short);
extern int fn_8036CB80(int);
extern void *__ct__Q34nw4r2ef12ActivityListFv(void *self);
#pragma push
#pragma use_lmw_stmw on
int fn_8036D8A0(char *self, unsigned int pManager, int maxGroupID)
{
    int ok = 1;
    char *pBuf;
    char *pList;
    int i;
    char *(*allocHeap)(unsigned int, int);

    if ((pManager & 0xC0000000) != 0xC0000000) {
        ok = 0;
    }
    if ((pManager & 0x20000000) != 0) {
        ok = 0;
    }
    if ((pManager & 0x10000000) != 0) {
        ok = 0;
    }
    if ((pManager & 0x88000000) != 0x80000000) {
        ok = 0;
    }
    if ((pManager & 0xC4000000) != 0x80000000) {
        ok = 0;
    }
    if ((pManager & 0x02000000) != 0) {
        ok = 0;
    }
    if ((pManager & 0xC1000000) != 0x80000000) {
        ok = 0;
    }
    if ((pManager & 0x00FF0000) != 0) {
        ok = 0;
    }
    if (ok == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490E88, 0x4f, lbl_80490E88 + 0x14);
    }
    if (pManager == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490E88, 0x50, lbl_80490E88 + 0x51);
    }
    *(unsigned int *)self = pManager;
    allocHeap = *(char *(**)(unsigned int, int))(*(unsigned int *)pManager + 0x60);
    pBuf = allocHeap(pManager, maxGroupID * 0x1c + 0x20);
    if (pBuf != 0) {
        pBuf = __construct_new_array(pBuf, (void *)__ct__Q34nw4r2ef12ActivityListFv, 0, 0x1c, maxGroupID);
    } else {
        fn_803C7660(0, 0, 0);
    }
    *(char **)(self + 0x9018) = pBuf;
    *(int *)(self + 0x9014) = maxGroupID;
    for (i = 0; i < *(int *)(self + 0x9014); i++) {
        pList = pBuf + i * 0x1c;
        List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs(pList, 0x14);
        List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs(pList + 0xc, 0x14);
        *(unsigned int *)(pList + 0x18) = 0;
        *(unsigned int *)pList = 0;
        *(unsigned int *)(pList + 4) = 0;
        *(unsigned int *)(pList + 8) = 0;
        *(unsigned int *)(pList + 0xc) = 0;
        *(unsigned int *)(pList + 0x10) = 0;
        *(unsigned int *)(pList + 0x14) = 0;
    }
    *(int *)(self + 0x9014) = 0;
    *(unsigned int *)(self + 4) = 0;
    *(unsigned int *)(self + 8) = 0;
    *(unsigned int *)(self + 0xc) = 0;
    return 1;
}
#pragma pop
void *__ct__Q34nw4r2ef12ActivityListFv(void *self)
{
    List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs(self, 0);
    List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs((char *)self + 0xc, 0);
    *(unsigned short *)((char *)self + 0x18) = 0;
    return self;
}

extern char lbl_804B0DF4[];
extern char lbl_804B0DB8[];
extern void List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(void *, void *);
extern void List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(void *, void *);
void fn_8036DB30(char *self, int *obj)
{
    char *p;
    int n;

    if ((unsigned int)obj < 0x80000000 || (unsigned int)obj >= 0xFFFFFFFF) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490E88, 0x67, lbl_80490E88 + 0x76);
    }
    p = *(char **)(self + 0x9018) + obj[0x10] * 0x1c;
    n = *(unsigned short *)(p + 8);
    if (n >= *(unsigned short *)(p + 0x18)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804B0DF4, 0x86, lbl_804B0DB8);
    }
    List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(p, obj);
    List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(p + 0xc, obj);
    obj[3] = 3;
}

extern void *GetInstance__Q34nw4r2ef8ResourceFv();
extern void *fn_8037BFE0(int *, int *, int);
extern int fn_8036DE30(char *, int *, unsigned int, void *);
int fn_8036DCB0(char *self, unsigned int r4, unsigned int idx, void *arg)
{
    int b7, b6, b5, b4, b3, b2, b1, b0;

    b7 = (r4 & 0x80000000);
    b6 = (r4 & 0x40000000);
    b5 = (r4 & 0x20000000);
    b4 = (r4 & 0x10000000);
    b3 = (r4 & 0x08000000);
    b2 = (r4 & 0x04000000);
    b1 = (r4 & 0x02000000);
    b0 = (r4 & 0x01000000);
    if ((b7 == 0 || b6 == 0) && b5 == 0 && b4 == 0 &&
        (b7 == 0 || b3 == 0) && (b7 == 0 || b2 == 0) && b1 == 0 && (b7 == 0 || b0 == 0)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490E88, 0x71, lbl_80490E88 + 0xab);
    }
    if (idx >= *(unsigned int *)(self + 0x9014)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490E88, 0x72, lbl_80490E88 + 0xe0);
    }
    return fn_8036DE30(self, (int *)fn_8037BFE0((int *)GetInstance__Q34nw4r2ef8ResourceFv(), (int *)r4, 0), idx, arg);
}

#pragma push
#pragma use_lmw_stmw on
extern void Warning__Q24nw4r2dbFPCciPCce(char *file, int line, char *msg, int val);
extern void List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(void *list, void *entry);
#pragma push
#pragma use_lmw_stmw on
extern void Warning__Q24nw4r2dbFPCciPCce();
extern void List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv();
#pragma push
#pragma use_lmw_stmw on
int fn_8036DE30(char *self, int *idx, unsigned int val, void *arg)
{
    void **obj;
    unsigned short i;

    if (val >= *(unsigned int *)(self + 0x9014)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490E88, 0x7b, lbl_80490E88 + 0xe0);
    }
    if (idx == 0) {
        return 0;
    }
    if ((idx[2] & 1) == 0) {
        Warning__Q24nw4r2dbFPCciPCce(lbl_80490E88, 0x83, lbl_80490E88 + 0x11c, idx[0]);
        return 0;
    }
    obj = (void **)(*(int (**)(void))(*idx + 0x10))();
    if (obj == 0) {
        return 0;
    }
    if ((*(int (**)(void *, int *, void *))(*(int *)obj + 0x1c))(obj, idx, arg) == 0) {
        (*(void (**)(void *, void *))(*(int *)self + 0x14))(self, obj);
        return 0;
    }
    obj[0x10] = (void *)val;
    i = *(unsigned short *)(*(char **)(self + 0x9018) + val * 0x1c + 0x18);
    List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(*(char **)(self + 0x9018) + val * 0x1c, obj);
    *(unsigned short *)(*(char **)(self + 0x9018) + val * 0x1c + 0x18) = i + 1;
    obj[3] = (void *)1;
    obj[3] = (void *)2;
    return 1;
}

int fn_8036DF90(char *self, unsigned int r4)
{
    int b7, b6, b5, b4, b3, b2, b1, b0;
    char *p;
    int *obj;

    b7 = (r4 & 0x80000000U) ? 1 : 0;
    b6 = (r4 & 0x40000000U) ? 1 : 0;
    b5 = (r4 & 0x20000000U) ? 1 : 0;
    b4 = (r4 & 0x10000000U) ? 1 : 0;
    b3 = (r4 & 0x08000000U) ? 1 : 0;
    b2 = (r4 & 0x04000000U) ? 1 : 0;
    b1 = (r4 & 0x02000000U) ? 1 : 0;
    b0 = (r4 & 0x01000000U) ? 1 : 0;
    if ((b7 == 0 || b6 == 0) && b5 == 0 && b4 == 0 &&
        (b7 == 0 || b3 == 0) && (b7 == 0 || b2 == 0) && b1 == 0 && (b7 == 0 || b0 == 0)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490E88, 0x9f, lbl_80490E88 + 0x76, r4);
    }
    obj = (int *)r4;
    if ((char *)obj[8] != self) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490E88, 0xa0, lbl_80490E88 + 0x13f);
    }
    if (obj[3] != 1) {
        return 0;
    }
    p = *(char **)(self + 0x9018) + obj[0x10] * 0x1c;
    *(unsigned short *)(p + 0x18) = *(unsigned short *)(p + 0x18) - 1;
    (*(void (**)(char *))(*(char **)((char *)obj + 0x1c) + 0xc))(self);
    obj[3] = 2;
    if (obj[4] == 0) {
        (*(void (**)(char *))(*(char **)((char *)obj + 0x1c) + 8))(self);
    }
    return 1;
}

extern char lbl_80490E88[];
// no prototype: keeps cr1eq cleared for the log level
extern void Panic__Q24nw4r2dbFPCciPCce();
static inline int is_valid(float *p)
{
    int b7, b6, b5, b4, b3, b2, b1, b0;

    b7 = ((unsigned int)p & 0x80000000U) ? 1 : 0;
    b6 = ((unsigned int)p & 0x40000000U) ? 1 : 0;
    b5 = ((unsigned int)p & 0x20000000U) ? 1 : 0;
    b4 = ((unsigned int)p & 0x10000000U) ? 1 : 0;
    b3 = ((unsigned int)p & 0x08000000U) ? 1 : 0;
    b2 = ((unsigned int)p & 0x04000000U) ? 1 : 0;
    b1 = ((unsigned int)p & 0x02000000U) ? 1 : 0;
    b0 = ((unsigned int)p & 0x01000000U) ? 1 : 0;
    if ((b7 == 0 || b6 == 0) && b5 == 0 && b4 == 0 &&
        (b7 == 0 || b3 == 0) && (b7 == 0 || b2 == 0) && b1 == 0 && (b7 == 0 || b0 == 0)) {
        return 0;
    }
    return 1;
}
int fn_8036E144(void *self, int index)
{
    void *entries[0x100];
    int total = 0;
    unsigned short count;
    unsigned short i;
    char *entry;

    if (*(unsigned short *)(*(char **)((char *)self + 0x9018) + index * 0x1c + 8) >= 0x100) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490E88, 0xb2, lbl_80490E88 + 0x170);
    }
    entry = *(char **)((char *)self + 0x9018) + index * 0x1c;
    count = fn_8037D650(entry, entries, *(unsigned short *)(entry + 8));
    for (i = 0; i < count; i++) {
        int *obj = (int *)entries[i];
        if (obj[3] == 1) {
            if (is_valid((float *)obj)) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_80490E88, 0x9f, lbl_80490E88 + 0x76, obj);
            }
            if ((char *)obj[8] != self) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_80490E88, 0xa0, lbl_80490E88 + 0x13f);
            }
            if (obj[3] == 1) {
                char *p = *(char **)((char *)self + 0x9018) + obj[0x10] * 0x1c;
                *(unsigned short *)(p + 0x18) = *(unsigned short *)(p + 0x18) - 1;
                (*(void (**)(int *))(*(char **)((char *)obj + 0x1c) + 0xc))(obj);
                obj[3] = 2;
                if (obj[4] == 0) {
                    (*(void (**)(int *))(*(char **)((char *)obj + 0x1c) + 8))(obj);
                }
                total += 1;
            }
        }
    }
    return total;
}
#pragma pop

#pragma pop

int fn_8036E374(void *self, int index)
{
    void *entries[0x100];
    int total = 0;
    unsigned short count;
    unsigned short i;
    char *entry;

    if (*(unsigned short *)(*(char **)((char *)self + 0x9018) + index * 0x1c + 8) >= 0x100) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490E88, 0xc9, lbl_80490E88 + 0x170);
    }
    entry = *(char **)((char *)self + 0x9018) + index * 0x1c;
    count = fn_8037D650(entry, entries, *(unsigned short *)(entry + 8));
    for (i = 0; i < count; i++) {
        total += fn_8036CB80((int)entries[i]);
    }
    return total;
}
#pragma pop

// --- auto/text_8036E438.c
#pragma push
extern char lbl_80490E88[];
extern void Panic__Q24nw4r2dbFPCciPCce();
extern unsigned short fn_8037D650(void *, void *, unsigned short);
extern int fn_8036CD64(int);
extern void Panic__Q24nw4r2dbFPCciPCce();
int fn_8036E438(void *self, int index)
{
    void *entries[0x100];
    int total = 0;
    unsigned short count;
    unsigned short i;
    char *entry;

    if (*(unsigned short *)(*(char **)((char *)self + 0x9018) + index * 0x1c + 8) >= 0x100) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490E88, 0xdd, (int)(lbl_80490E88 + 0x170));
    }
    entry = *(char **)((char *)self + 0x9018) + index * 0x1c;
    count = fn_8037D650(entry, entries, *(unsigned short *)(entry + 8));
    for (i = 0; i < count; i++) {
        total += fn_8036CD64((int)entries[i]);
    }
    return total;
}
#pragma pop

// --- auto/text_8036E4FC.c
#pragma push
#pragma use_lmw_stmw on
void fn_8036E4FC(void *self, int idx, void *arg)
{
    extern char lbl_80490E88[];
    int list[0x100];
    unsigned short n;
    unsigned short i;

    if (*(unsigned short *)(*(char **)((char *)self + 0x9018) + idx * 0x1c + 8) >= 0x100) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490E88, 0x109, (int)(lbl_80490E88 + 0x170));
    }
    n = fn_8037D650(*(char **)((char *)self + 0x9018) + idx * 0x1c,
                    list, *(unsigned short *)(*(char **)((char *)self + 0x9018) + idx * 0x1c + 8));
    for (i = 0; i < n; i++) {
        int *obj = (int *)list[i];
        (*(void (**)(int *, void *))(obj[7] + 0x18))(obj, arg);
    }
    {
        int **p = (int **)self;
        (*(void (**)(int *))(*p[0] + 0xc))(p[0]);
    }
}
#pragma pop
