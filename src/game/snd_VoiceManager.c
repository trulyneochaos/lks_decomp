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
static inline void LockCtor(AutoInterruptLock *l) {
    l->mIntrStatus = OSDisableInterrupts();
}
typedef struct Node {
    char pad_0[0x98];
    void (*fn)(void *, int, int);
    int arg;
    char pad_a4[0x70];
    char link[0x114];
} Node;
typedef struct Iterator {
    Node *node;
} Iterator;
typedef struct List {
    char pad_0[0x10];
    char freeList[8];
} List0;
typedef struct Vm {
    char pad_0[4];
    void *list0[2];
    void *list1[2];
    void *list2[2];
    void *list3[2];
    int field10;
    char pad_14[4];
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

void *fn_8029BF08(void *self, int a, int b, int prio, int d, int e)
{
  void *node;
  void *victim;
  char *new_var3;
  void *n;
  char *p;
  int count;
  void *list;
  char *new_var2;
  char *freeList;
  void *new_var;
  AutoInterruptLock outer;
  void *it;
  AutoInterruptLock nested;
  new_var3 = (char *) self;
  outer.mIntrStatus = OSDisableInterrupts();
  if (((volatile int *) self)[4] == 0)
  {
    count = 0;
    if (((int *) self)[4] != 0)
    {
      goto check;
    }
    if ((*((int *) (((char *) self) + 0x4))) == 0)
    {
      Panic__Q24nw4r2dbFPCciPCce(lbl_804AAADC, 0x1f1, lbl_804AAAB8);
    }
    n = *((void **) (((char *) self) + 0x8));
    if (n == 0)
    {
      Panic__Q24nw4r2dbFPCciPCce(lbl_804AAA7C, 0x23d, lbl_804AAA58);
    }
    victim = ((char *) n) - 0x114;
    if (victim == 0)
    {
      Panic__Q24nw4r2dbFPCciPCce(lbl_804AAAAC, 0x193, (0, lbl_804AAA88));
    }
    if ((*((int *) (((char *) victim) + 0xa4))) > prio)
    {
      count = 0;
      goto check;
    }
    count = (*((int *) (((char *) victim) + 0x8c))) * (*((int *) (((char *) victim) + 0x90)));
    fn_80299C8C(victim);
    fn_80299908(victim);
    if ((*((int *) (((char *) victim) + 0x94))) != 0)
    {
      ((void (*)(void *, int, int)) (*((void **) (((char *) victim) + 0x94))))(victim, 2, *((int *) (((char *) victim) + 0x98)));
    }
    check:
    if (count == 0)
    {
      OSRestoreInterrupts(outer.mIntrStatus);
      return 0;
    }

    if (((!self) && (!self)) && (!self))
    {
    }
  }
  if (((volatile int *) self)[4] == 0)
  {
    Panic__Q24nw4r2dbFPCciPCce(lbl_804AAADC, 0x1f1, lbl_804AAAB8);
  }
  n = *((void **) (((char *) self) + (0x14 & 0xFFFFFFFFu)));
  if (n == 0)
  {
    Panic__Q24nw4r2dbFPCciPCce(lbl_804AAA7C, 0x23d, lbl_804AAA58);
  }
  node = ((char *) n) - 0x114;
  if (node == 0)
  {
    new_var2 = lbl_804AAA88;
    Panic__Q24nw4r2dbFPCciPCce(lbl_804AAAAC, 0x193, new_var2);
  }
  if (fn_802995B4(node, a, b, prio, d, e) == 0)
  {
    Warning__Q24nw4r2dbFPCciPCce(lbl_804813B0, 0x80, lbl_804813B0 + 0x59);
    OSRestoreInterrupts(outer.mIntrStatus);
    return 0;
  }
  new_var = node;
  *((int *) (((char *) new_var) + 0xa4)) = prio & 0xff;
  nested.mIntrStatus = OSDisableInterrupts();
  if (new_var == 0)
  {
    Panic__Q24nw4r2dbFPCciPCce(lbl_804AAB0C, 0x233, lbl_804AAAE8);
  }
  freeList = ((char *) self) + 0x10;
  Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(freeList, ((char *) new_var) + 0x114);
  ;
  while ((((char *) self) + 0x8) != (*((void **) (new_var3 + 0x8))))
  {
    n = *((void **) (((char *) list) + 0x4));
    if (n == 0)
    {
      Panic__Q24nw4r2dbFPCciPCce(lbl_804AAA7C, 0x23d, lbl_804AAA58);
    }
    p = ((char *) n) - 0x114;
    if (p == 0)
    {
      Panic__Q24nw4r2dbFPCciPCce(lbl_804AAAAC, 0x193, lbl_804AAA88);
    }
    if ((*((int *) (p + 0xa4))) <= (*((int *) (((char *) node) + 0xa4))))
    {
      break;
    }
    list = *((void **) (((char *) list) + 4));
  }

  if (node == 0)
  {
    Panic__Q24nw4r2dbFPCciPCce(lbl_804AAB0C, 0x233, lbl_804AAAE8);
  }
  it = list;
  Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(((char *) self) + 0x4, &it, ((char *) node) + 0x114);
  OSRestoreInterrupts(nested.mIntrStatus);
  if (new_var == 0)
  {
    Panic__Q24nw4r2dbFPCciPCce(lbl_804AAA4C, 0x228, lbl_804AAA28);
  }
  if (node == 0)
  {
    Panic__Q24nw4r2dbFPCciPCce(lbl_804AAB0C, 0x233, lbl_804AAAE8);
  }
  p = ((char *) node) + 0x114;
  if (p == 0)
  {
    Panic__Q24nw4r2dbFPCciPCce(lbl_804AAA1C, 0x21e, lbl_804AA9F8);
  }
  if (p == 0)
  {
    Panic__Q24nw4r2dbFPCciPCce(lbl_804AAB3C, 0x148, lbl_804AAB18);
  }
  p = p;
  while (p != (((char *) self) + 8))
  {
    if (p == 0)
    {
      Panic__Q24nw4r2dbFPCciPCce(lbl_804AAA7C, 0x23d, lbl_804AAA58);
    }
    if ((*((int *) (p - 0x70))) <= 1)
    {
      break;
    }
    {
      if (p == 0)
      {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AAA7C, 0x23d, lbl_804AAA58);
      }
      if ((*((int *) (p - 0x70))) != 0xff)
      {
        if (p == 0)
        {
          Panic__Q24nw4r2dbFPCciPCce(lbl_804AAA7C, 0x23d, lbl_804AAA58);
        }
        fn_8029A584(p - 0x114);
      }
    }
    p = *((char **) p);
  }

  fn_8027D070(fn_8027CF48(), node);
  OSRestoreInterrupts(outer.mIntrStatus);
  return node;
}

#pragma push
#pragma optimize_for_size off
#pragma use_lmw_stmw off
extern void fn_8027D0E8(int *, int *);
#pragma push
#pragma optimize_for_size off
#pragma use_lmw_stmw off
void fn_8029C334(int *self, int *node)
{
    AutoInterruptLock outer;
    AutoInterruptLock inner;
    int *n;
    int *link;

    if (node == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804813B0, 0x94, lbl_804813B0 + 0x74);
    n = node;
    outer.mIntrStatus = OSDisableInterrupts();
    fn_8027D0E8(fn_8027CF48(), n);
    inner.mIntrStatus = OSDisableInterrupts();
    if (n == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AAB0C, 0x233, lbl_804AAAE8);
    link = (int *)((char *)n + 0x114);
    Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(self + 1, link);
    if (n == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AAB0C, 0x233, lbl_804AAAE8);
    Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(self + 4, (void **)(self + 5), link);
    OSRestoreInterrupts(inner.mIntrStatus);
    OSRestoreInterrupts(outer.mIntrStatus);
}
#pragma pop
