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
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
static inline AutoInterruptLock *AutoInterruptLock_ctor(AutoInterruptLock *l) {
    OSDisableInterrupts();
    return l;
}
static inline void *LockPtr(AutoInterruptLock *l) {
    l->mIntrStatus = OSDisableInterrupts();
    return l;
}
static inline AutoInterruptLock *LockInit(AutoInterruptLock *l) {
    OSDisableInterrupts();
    return l;
}
static inline void LockCtor(AutoInterruptLock *l) {
    l->mIntrStatus = OSDisableInterrupts();
}
static inline AutoInterruptLock *LockCtorRet(AutoInterruptLock *l) {
    l->mIntrStatus = OSDisableInterrupts();
    return l;
}

static inline int LockAndInit(AutoInterruptLock *l) {
    return l->mIntrStatus = OSDisableInterrupts();
}
typedef struct Node {
    char pad_0[0x98];
    void (*fn)(void *, int, int);
    int arg;
    char pad_a4[0x70];
    char link[0x114];
} Node;
typedef struct It {
    Node *node;
} It;
typedef struct Vm {
    char pad_0[4];
    void *list0[2];
    void *list1[2];
    void *list2[2];
    void *list3[2];
    int field10;
    char pad_14[4];
    char freeList[8];
    void *first;
} Vm;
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
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(void *, void *);
#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_8029BC3C(void *self, char *nodes, int count)
{
    char *cell;
    char *istack;
    void *itp;
    unsigned int num;
    unsigned int i;

    if (*(unsigned char *)self != 0)
        return;
    cell = nodes;
    num = (unsigned int)(0xE6C34B49u / (unsigned int)count);
    i = 0U;
    if (num != 0) {
        istack = (char *)self + 0x14;
        do {
            if (cell == 0)
                goto skip;
            fn_80298B90(cell);
skip:
            if (istack == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_804AAB0C, 0x233, lbl_804AAAE8);
            itp = istack;
            Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode((char *)self + 0x10, &itp, cell + 0x114);
            cell += 0x11c;
            i++;
        } while (i < num);
    }
    if (nodes + count < cell)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804813B0, 0x40, lbl_804813B0 + 0x15);
    *(char *)self = 1;
}

void fn_8029BD5C(void *self)
{
    AutoInterruptLock lock;
    AutoInterruptLock *lp;
    char *n;
    char *v;
    int it;

    if (*(unsigned char *)self == 0)
        return;
    lp = LockCtorRet(&lock);
    while (((int *)self)[1] != 0) {
        if (((int *)self)[1] == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AAADC, 0x1f1, lbl_804AAAB8);
        n = *(char **)((char *)self + 8);
        if (n == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AAA7C, 0x23d, lbl_804AAA58);
        v = n - 0x114;
        if (v == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AAAAC, 0x193, lbl_804AAA88);
        fn_80299C8C(v);
        if (*(void **)(v + 0x94) != 0)
            ((void (*)(char *, int, int))*(void **)(v + 0x94))(v, 1, *(int *)(v + 0x98));
        fn_80299908(v);
    }
    OSRestoreInterrupts(lock.mIntrStatus);
    while (((int *)self)[4] != 0) {
        if (((int *)self)[4] == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AAADC, 0x1f1, lbl_804AAAB8);
        n = *(char **)((char *)self + 0x14);
        if (n == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AAA7C, 0x23d, lbl_804AAA58);
        v = n - 0x114;
        if (v == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AAAAC, 0x193, lbl_804AAA88);
        it = *(int *)((char *)self + 0x14);
        Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator((char *)self + 0x10, (void **)&it);
        (*(void (**)(char *, int))(**(char ***)(v + 8) + 8))(v, -1);
    }
    *(char *)self = 0;
}

void *fn_8029BF08(void *self, int a, int b, int prio, int d, int e)
{
  void *node;
  char *v;
  void *n;
  char *p;
  int count;
  void *it[2];
  void **lst;
  void **pos;
  AutoInterruptLock outer;
  AutoInterruptLock nested;
  AutoInterruptLock *lk = &outer;
  count = 0;
  lk->mIntrStatus = OSDisableInterrupts();
  if (((volatile int *) self)[4] != 0)
  {
    goto acquired;
  }
  if (((int *) self)[4] != 0)
  {
    goto check;
  }
  if (*((int *) ((char *) self + 4)) == 0)
  {
    Panic__Q24nw4r2dbFPCciPCce(lbl_804AAADC, 0x1f1, lbl_804AAAB8);
  }
  n = *((void **) ((char *) self + 8));
  if (n == 0)
  {
    Panic__Q24nw4r2dbFPCciPCce(lbl_804AAA7C, 0x23d, lbl_804AAA58);
  }
  v = (char *) n - 0x114;
  if (v == 0)
  {
    Panic__Q24nw4r2dbFPCciPCce(lbl_804AAAAC, 0x193, lbl_804AAA88);
  }
  if (*(int *) (v + 0xa4) > prio)
  {
    count = 0;
    goto check;
  }
  count = *(int *) (v + 0x8c) * *(int *) (v + 0x90);
  fn_80299C8C(v);
  fn_80299908(v);
  if (*(int *) (v + 0x94) != 0)
  {
    ((void (*)(char *, int, int)) (*((void **) (v + 0x94))))(v, 2, *(int *) (v + 0x98));
  }
  check:
  if (count == 0)
  {
    OSRestoreInterrupts(lk->mIntrStatus);
    return 0;
  }
  acquired:
  if (((volatile int *) self)[4] == 0)
  {
    Panic__Q24nw4r2dbFPCciPCce(lbl_804AAADC, 0x1f1, lbl_804AAAB8);
  }
  n = *((void **) ((char *) self + 0x14));
  if (n == 0)
  {
    Panic__Q24nw4r2dbFPCciPCce(lbl_804AAA7C, 0x23d, lbl_804AAA58);
  }
  node = (char *) n - 0x114;
  if (node == 0)
  {
    Panic__Q24nw4r2dbFPCciPCce(lbl_804AAAAC, 0x193, lbl_804AAA88);
  }
  if (fn_802995B4(node, a, b, prio, d, e) == 0)
  {
    Warning__Q24nw4r2dbFPCciPCce(lbl_804813B0, 0x80, lbl_804813B0 + 0x59);
    OSRestoreInterrupts(lk->mIntrStatus);
    return 0;
  }
  *(int *) ((char *) node + 0xa4) = prio & 0xff;
  nested.mIntrStatus = OSDisableInterrupts();
  if (node == 0)
  {
    Panic__Q24nw4r2dbFPCciPCce(lbl_804AAB0C, 0x233, lbl_804AAAE8);
  }
  Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode((char *) self + 0x10, (char *) node + 0x114);
  lst = (void **) ((char *) self + 8);
  while (lst != (void **) *((void **) ((char *) self + 8)))
  {
    n = lst[1];
    if (n == 0)
    {
      Panic__Q24nw4r2dbFPCciPCce(lbl_804AAA7C, 0x23d, lbl_804AAA58);
    }
    v = (char *) n - 0x114;
    if (v == 0)
    {
      Panic__Q24nw4r2dbFPCciPCce(lbl_804AAAAC, 0x193, lbl_804AAA88);
    }
    if (*(int *) (v + 0xa4) <= *(int *) ((char *) node + 0xa4))
    {
      break;
    }
    lst = (void **) lst[1];
  }
  if (node == 0)
  {
    Panic__Q24nw4r2dbFPCciPCce(lbl_804AAB0C, 0x233, lbl_804AAAE8);
  }
  it[0] = lst;
  Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode((char *) self + 4, it, (char *) node + 0x114);
  OSRestoreInterrupts(nested.mIntrStatus);
  if (node == 0)
  {
    Panic__Q24nw4r2dbFPCciPCce(lbl_804AAA4C, 0x228, lbl_804AAA28);
  }
  if (node == 0)
  {
    Panic__Q24nw4r2dbFPCciPCce(lbl_804AAB0C, 0x233, lbl_804AAAE8);
  }
  p = (char *) node + 0x114;
  if (p == 0)
  {
    Panic__Q24nw4r2dbFPCciPCce(lbl_804AAA1C, 0x21e, lbl_804AA9F8);
  }
  if (p == 0)
  {
    Panic__Q24nw4r2dbFPCciPCce(lbl_804AAB3C, 0x148, lbl_804AAB18);
  }
  pos = (void **) p;
  while (pos != (void **) ((char *) self + 8))
  {
    if (pos == 0)
    {
      Panic__Q24nw4r2dbFPCciPCce(lbl_804AAA7C, 0x23d, lbl_804AAA58);
    }
    if (*(int *) ((char *) pos - 0x70) <= 1)
    {
      break;
    }
    if (pos == 0)
    {
      Panic__Q24nw4r2dbFPCciPCce(lbl_804AAA7C, 0x23d, lbl_804AAA58);
    }
    if (*(int *) ((char *) pos - 0x70) != 0xff)
    {
      if (pos == 0)
      {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AAA7C, 0x23d, lbl_804AAA58);
      }
      fn_8029A584((char *) pos - 0x114);
    }
    pos = (void **) pos[0];
  }
  fn_8027D070(fn_8027CF48(), node);
  OSRestoreInterrupts(lk->mIntrStatus);
  return node;
}

static inline AutoInterruptLock *LockTake(AutoInterruptLock *l)
{
    l->mIntrStatus = OSDisableInterrupts();
    return l;
}
#pragma push
#pragma optimize_for_size off
#pragma use_lmw_stmw off
extern void fn_8027D0E8(int *, int *);
#pragma push
#pragma optimize_for_size off
#pragma use_lmw_stmw off
#pragma cplusplus on
namespace nw4r { namespace ut {
class AutoInterruptLock {
public:
    AutoInterruptLock() : mEnabled(OSDisableInterrupts()) {}
    ~AutoInterruptLock() { OSRestoreInterrupts(mEnabled); }
private:
    int mEnabled;
};
namespace detail {
class LinkListNode;
class LinkListImpl {
public:
    class Iterator {
    public:
        Iterator(LinkListNode *node) : mNode(node) {}
    private:
        LinkListNode *mNode;
    };
};
}
}}
typedef void (*InsertFn)(void *, nw4r::ut::detail::LinkListImpl::Iterator, void *);
extern "C" void fn_8029C334(int *self, int *node)
{
    nw4r::ut::AutoInterruptLock outer;
    nw4r::ut::AutoInterruptLock inner;

    if (node == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804813B0, 0x94, lbl_804813B0 + 0x74);
    fn_8027D0E8((int *)fn_8027CF48(), node);
    if (node == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AAB0C, 0x233, lbl_804AAAE8);
    Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode((char *)self + 0x4, (char *)node + 0x114);
    if (node == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AAB0C, 0x233, lbl_804AAAE8);
    ((InsertFn)Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode)((char *)self + 0x10, nw4r::ut::detail::LinkListImpl::Iterator((nw4r::ut::detail::LinkListNode *)((char *)self + 0x14)), (char *)node + 0x114);
}
#pragma cplusplus off
#pragma pop
