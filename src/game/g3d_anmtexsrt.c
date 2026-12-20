// g3d_anmtexsrt.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 40 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

#pragma cplusplus on
namespace nw4r {
namespace ut {
template <typename T> inline T* AddOffsetToPtr(T* ptr, long offset)
{
    return (T *)((unsigned long)ptr + offset);
}

inline bool IsPtrInRange(const void* ptr, const void* low, unsigned long range)
{
    return (unsigned long)ptr >= (unsigned long)low &&
           (unsigned long)ptr < (unsigned long)low + range;
}
}
}
#pragma cplusplus reset

#pragma cplusplus on
class ObjV13 {
public:
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();
    virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7();
    virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11();
    virtual void a12(); virtual void a13();
};
#pragma cplusplus reset

#pragma cplusplus on
typedef unsigned long u32;
struct ResNameDataPT {
    u32 len;    // at 0x0
    char str[]; // at 0x4
};
struct AnmTexSrtTypeObj {
public:
    u32 GetTypeID() const;
    const char* GetTypeName() const { return mName->str; }
private:
    const ResNameDataPT* mName;
};

#ifndef NW4R_ANMTEXSRT_OBJ_DECLARED
#define NW4R_ANMTEXSRT_OBJ_DECLARED
struct AnmTexSrt_G3dObj {
public:
    virtual bool IsDerivedFrom(AnmTexSrtTypeObj other) const;
    virtual void G3dProc(u32 task, u32 param, void* pInfo) = 0;
    virtual ~AnmTexSrt_G3dObj();
    virtual AnmTexSrtTypeObj GetTypeObj() const = 0;
    virtual const char* GetTypeName() const;
};
#endif
#pragma cplusplus reset

static inline int IsValidPtrIf05BC0(const void *p)
{
    unsigned long v = (unsigned long)p;
    return ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x81000000) ||
           ((v & 0xF8000000) == 0x90000000) || ((v & 0xFF000000) == 0xC0000000) ||
           ((v & 0xFF800000) == 0xC1000000) || ((v & 0xF8000000) == 0xD0000000) ||
           ((v & 0xFFFFC000) == 0xE0000000);
}

#define PTRCHK_9630(q, line, off) { \
    int b5 = 1, b6 = 1, b7 = 1, b8 = 1, b9 = 1, b10 = 1; \
    unsigned long hi = (q) & 0xFF000000; \
    if (hi != 0x80000000 && ((q) & 0xFF800000) != 0x81000000) b10 = 0; \
    if (!b10 && ((q) & 0xF8000000) != 0x90000000) b9 = 0; \
    if (!b9 && hi != 0xC0000000) b8 = 0; \
    if (!b8 && ((q) & 0xFF800000) != 0xC1000000) b7 = 0; \
    if (!b7 && ((q) & 0xF8000000) != 0xD0000000) b6 = 0; \
    if (!b6 && ((q) & 0xFFFFC000) != 0xE0000000) b5 = 0; \
    if (!b5) Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, line, lbl_8048A4CF + off, (void *)(q)); }

#pragma push
#pragma cplusplus on
extern "C" int fn_80337CD8(void *);
extern "C" void *MEMAllocFromAllocator(void *, unsigned long);
extern "C" unsigned short fn_8030887C(int **);
struct TexSrtHandle { int *data; };
extern "C" void fn_803088E0(void *, void *, TexSrtHandle, void *, int, void *);
struct TexSrtInstance {
    char storage[0x34];
    static void *operator new(unsigned long, void *ptr) { return ptr; }
    static void operator delete(void *, void *) {}
    TexSrtInstance(void *alloc, TexSrtHandle *res, void *bindings, int count, void *cache)
    {
        fn_803088E0(this, alloc, *res, bindings, count, cache);
    }
};
#pragma cplusplus reset
#pragma pop

// --- auto/text_80305A68.c
#pragma push

#pragma pop

// --- auto/text_80305BC0.c
#pragma push

#pragma pop

// --- auto/text_80305D14.c
#pragma push

#pragma pop

// --- auto/text_80305E64.c
#pragma push
#pragma cplusplus on
extern "C" void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern "C" void Warning__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_8048A4CF[];
#pragma pop

// --- auto/text_803060BC.c
#pragma push
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_8048A4CF[];
typedef unsigned long u32;
#pragma inline_depth off
static inline int IsValidPtrIf(const void *p)
{
    u32 v = (u32)p;
    return ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x81000000) ||
           ((v & 0xF8000000) == 0x90000000) || ((v & 0xFF000000) == 0xC0000000) ||
           ((v & 0xFF800000) == 0xC1000000) || ((v & 0xF8000000) == 0xD0000000) ||
           ((v & 0xFFFFC000) == 0xE0000000);
}
#pragma pop

// --- auto/text_803060EC.c
#pragma push
extern char lbl_8048A448[];
#pragma cplusplus on
extern "C" void SetAnmFlag__Q34nw4r3g3d6AnmObjFQ44nw4r3g3d6AnmObj7AnmFlagb(void *self, int flag, bool b);
#pragma push
#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_80305A68(unsigned char *self, int matId)
{
    bool b10 = true;
    bool b9 = true;
    bool b8 = true;
    bool b7 = true;
    bool b6 = true;
    bool b5 = true;
    if (b5 && ((unsigned long)self & 0xFF000000) != 0x80000000) b5 = false;
    if (b6 && ((unsigned long)self & 0xFF800000) != 0x81000000) b6 = false;
    if (b7 && ((unsigned long)self & 0xF8000000) != 0x90000000) b7 = false;
    if (b8 && ((unsigned long)self & 0xFF000000) != 0xC0000000) b8 = false;
    if (b9 && ((unsigned long)self & 0xFF800000) != 0xC1000000) b9 = false;
    if (b10 && ((unsigned long)self & 0xF8000000) != 0xD0000000) b10 = false;
    if (!b5 && !b6 && !b7 && !b8 && !b9 && !b10 && ((unsigned long)self & 0xFFFFC000) != 0xE0000000) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x38, lbl_8048A4CF + 0x12, self);
    }
    if (matId > ((int *)self)[4] - 1) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x39, lbl_8048A4CF + 0x45, matId);
    }
    return;
}
#pragma pop

#pragma push
#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_80305BC0(int *self, int index)
{
    int max;
    if (!IsValidPtrIf05BC0(self)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x41, lbl_8048A4CF + 0x12, self);
    }
    max = self[4] - 1;
    if (index > max) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x42, lbl_8048A4CF + 0x45, index, max);
    }
    return (((unsigned int)((unsigned short *)self[5])[index] >> 15) & 1) ^ 1;
}
#pragma pop

void fn_80305D14(unsigned char *self)
{
    int i;
    if (!IsValidPtrIf(self))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x4a, lbl_8048A4CF + 0x12, self);
    for (i = 0; i < ((int *)self)[4]; i++) {
        ((unsigned short *)((unsigned char *)(((unsigned long *)self)[5])))[i] = 0x8000;
    }
    SetAnmFlag__Q34nw4r3g3d6AnmObjFQ44nw4r3g3d6AnmObj7AnmFlagb(self, 4, 0);
}

#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern "C" int fn_80305E64(AnmTexSrt_G3dObj *self, unsigned char *a, AnmTexSrt_G3dObj *b)
{
    const char *name1;
    const char *name2;
    if (!IsValidPtrIf05BC0(self))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x5b, lbl_8048A4CF + 0x12, (const char *)self);
    if (!IsValidPtrIf05BC0(b))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x5c, lbl_8048A4CF + 0x85, (const char *)b);
    name1 = self->GetTypeName();
    name2 = b->GetTypeName();
    Warning__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x62, lbl_8048A4CF + 0xb8,
                                 (const char *)a, (const char *)b, name2, name1);
    return 0;
}
#pragma pop

#pragma cplusplus reset

void *fn_803060BC(void *p)
{
    return (char *)(*(void *(**const *)(void *))p)[5](p) + 4;
}

void *fn_803060EC(void)
{
    return lbl_8048A448;
}

#pragma cplusplus on
extern "C" void *fn_803060F8(AnmTexSrt_G3dObj *p)
{
    return (void *)((char *)p->GetTypeObj().GetTypeName());
}
#pragma cplusplus reset

// --- auto/text_803060F8.c
#pragma push

#pragma pop

// --- auto/text_80306128.c
#pragma push
extern char lbl_8048A400[];
void *fn_80306128(void)
{
    return lbl_8048A400;
}

#pragma push
#pragma inline_depth off
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern "C" void Warning__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern "C" void *fn_80306134(AnmTexSrt_G3dObj *self, const char *name)
{
    unsigned long q = (unsigned long)self;
    bool b5 = true;
    bool b6 = true;
    bool b7 = true;
    bool b8 = true;
    bool b9 = true;
    bool b10 = true;
    unsigned long hi = q & 0xFF000000;
    if (hi != 0x80000000 && (q & 0xFF800000) != 0x81000000) b10 = false;
    if (!b10 && (q & 0xF8000000) != 0x90000000) b9 = false;
    if (!b9 && hi != 0xC0000000) b8 = false;
    if (!b8 && (q & 0xFF800000) != 0xC1000000) b7 = false;
    if (!b7 && (q & 0xF8000000) != 0xD0000000) b6 = false;
    if (!b6 && (q & 0xFFFFC000) != 0xE0000000) b5 = false;
    if (!b5) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x6b, lbl_8048A4CF + 0x12, self);
    }
    Warning__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x71, lbl_8048A4CF + 0xff, name, self->GetTypeName());
    return 0;
}
#pragma cplusplus reset
#pragma pop

#pragma cplusplus on
extern void Warning__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
#pragma cplusplus on
extern "C" void fn_80306280(AnmTexSrt_G3dObj *p)
{
    unsigned long q = (unsigned long)p;
    bool b5 = true;
    bool b6 = true;
    bool b7 = true;
    bool b8 = true;
    bool b9 = true;
    bool b10 = true;
    unsigned long hi = q & 0xFF000000;
    if (hi != 0x80000000 && (q & 0xFF800000) != 0x81000000) b10 = false;
    if (!b10 && (q & 0xF8000000) != 0x90000000) b9 = false;
    if (!b9 && hi != 0xC0000000) b8 = false;
    if (!b8 && (q & 0xFF800000) != 0xC1000000) b7 = false;
    if (!b7 && (q & 0xF8000000) != 0xD0000000) b6 = false;
    if (!b6 && (q & 0xFFFFC000) != 0xE0000000) b5 = false;
    if (!b5) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x79, lbl_8048A4CF + 0x12, p);
    }
    Warning__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x7f, lbl_8048A4CF + 0x13e, p->GetTypeName());
}
#pragma cplusplus reset

#pragma pop

// --- auto/text_80306134.c
#pragma push
#pragma inline_depth off
#pragma cplusplus on
extern "C" void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern "C" void Warning__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_8048A4CF[];
static inline bool IsValidPtrIf2(const void *p)
{
    unsigned long v = (unsigned long)p;
    return ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x81000000) ||
           ((v & 0xF8000000) == 0x90000000) || ((v & 0xFF000000) == 0xC0000000) ||
           ((v & 0xFF800000) == 0xC1000000) || ((v & 0xF8000000) == 0xD0000000) ||
           ((v & 0xFFFFC000) == 0xE0000000);
}
extern "C" void *fn_80306134(AnmTexSrt_G3dObj *self, const char *name);
#pragma cplusplus reset
#pragma pop

// --- auto/text_80306280.c
#pragma push

#pragma pop

// --- auto/text_803063C0.c
#pragma push
#pragma cplusplus on
extern "C" void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_8048A4CF[];
extern char lbl_804AE548[];
#pragma cplusplus reset
#pragma pop

// --- auto/text_803066F8.c
#pragma push
void* __dt__Q34nw4r3g3d6G3dObjFv(void* p, int flag);
void* dtor_803066F8(void* p) {
    if (p != 0) {
        if (p != 0) {
            __dt__Q34nw4r3g3d6G3dObjFv(p, 0);
        }
    }
    return p;
}
#pragma pop

// --- auto/text_80306738.c
#pragma push
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_804AE548[];
extern char lbl_8048A4CF[];
void* __dt__Q34nw4r3g3d6G3dObjFv(void* p, int flag);
void* fn_803066F8(void* p);
#pragma cplusplus on
void* dtor_80306738(void* p)
{
    if (p != 0) {
        *(int **)p = (int *)lbl_804AE548;
        if (!((int)p > 0x7F000000 && (int)p < 0x7F000001) &&
            !((int)p > 0x7F000001 && (int)p < 0x7F000002) &&
            !((int)p > 0x7F000002 && (int)p < 0x7F000003) &&
            !((int)p > 0x7F000003 && (int)p < 0x7F000004) &&
            !((int)p > 0x7F000004 && (int)p < 0x7F000005) &&
            !((int)p > 0x7F000005 && (int)p < 0x7F000006) &&
            !((int)p > 0x7F000006 && (int)p < 0x7F000007)) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x9f, lbl_8048A4CF + 0x12, p);
        }
    }
    return p;
}

#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" int fn_80306880(unsigned char *self, int matId, unsigned char *anm)
{
  int any = 0;
  int i;
  int ok;
  int *new_var;
  if (!IsValidPtrIf05BC0(self))
  {
    Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0xa6, lbl_8048A4CF + 0x12, self);
  }
  new_var = (int *) anm;
  matId = matId;
  ok = 0;
  if (matId >= 0)
  {
    if (matId <= ((*((int *) (self + 0x18))) - 1))
    {
      ok = 1;
    }
    if (1)
    {
      do
      {
      }
      while (0);
    }
  }
  if (ok == 0)
  {
    Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0xa7, lbl_8048A4CF + 0x22c, matId, 0, (*((int *) (self + 0x18))) - 1);
  }
  if (!IsValidPtrIf05BC0(anm))
  {
    Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0xa8, lbl_8048A4CF + 0x85, anm);
  }
  if (any == 0)
  {
    any = ((int (*)(unsigned char *, int)) (*((void ***) self))[(unsigned char) 16])(self, matId);
    for (i = 0; i < ((int) (*((unsigned int *) (self + 0x10)))); i++)
    {
      if (fn_80305BC0(new_var, i) != 0)
      {
        any = 1;
        ((unsigned short *) (*((void **) (self + 0x14))))[i] = matId;
      }
    }

    if (any != 0)
    {
      SetAnmFlag__Q34nw4r3g3d6AnmObjFQ44nw4r3g3d6AnmObj7AnmFlagb(self, 4, 1);
    }
    *((unsigned char **) (((unsigned char *) (*((void **) (self + 0x1c)))) + (2 * (matId * 2)))) = anm;
    ((void (*)(unsigned char *, int, int, unsigned int)) (*((void ***) anm))[3])(anm, 0x10002, 0, (unsigned int) self);
  }
  return any;
}
#pragma pop

#pragma cplusplus reset

// --- auto/text_80306880.c
#pragma push

#pragma pop

// --- auto/text_80306B80.c
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma cplusplus on
#ifdef __MWERKS__ /* redundant C-linkage redeclaration; clang parses the file as C++ */
extern "C" int fn_80305BC0(int *self, int index);
#endif
extern "C" int fn_80306B80(unsigned char *self, int matId)
{
  unsigned char *anm;
  int found;
  unsigned int i;
  unsigned short n;
  int j;
  int ok;
  found = 0;
  if (!IsValidPtrIf05BC0(self))
  {
    Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0xc9, lbl_8048A4CF + 0x12, self);
  }
  ok = 0;
  if (matId >= 0)
  {
    if (matId <= ((*((int *) (self + 0x18))) - 1))
    {
      ok = 1;
    }
  }
  if (ok == 0)
  {
    Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0xca, lbl_8048A4CF + 0x22c, matId, 0, (*((int *) (self + 0x18))) - 1);
  }
  anm = *((unsigned char **) ((*((char **) (self + 0x1c))) + (matId * 4)));
  if (anm != 0)
  {
    if (!IsValidPtrIf05BC0(anm))
    {
      Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0xd0, lbl_8048A4CF + 0x264, anm);
    }
    ((AnmTexSrt_G3dObj *)anm)->G3dProc(0x10003, 0, self);
    *((unsigned char **) ((*((char **) (self + 0x1c))) + (matId * 4))) = 0;
    found = 0;
    for (i = 0; i < (*((unsigned int *) (self + 0x10))); i++)
    {
      n = 0x8000;
      for (j = 0; j < (*((int *) (self + 0x18))); j++)
      {
        unsigned char *p = *((unsigned char **) ((*((char **) (self + 0x1c))) + (j * 4)));
        if (p != 0)
        {
          if (fn_80305BC0((int *) p, i) != 0)
          {
            found = 1;
            n = 0;
            break;
          }
        }
      }

      ((unsigned short *) (*((void **) (self + 0x14))))[i] = n;
    }

    if (found == 0)
    {
      SetAnmFlag__Q34nw4r3g3d6AnmObjFQ44nw4r3g3d6AnmObj7AnmFlagb(self, 4, 0);
    }
  }
  return (int) anm;
}
#pragma pop

// --- auto/text_80306EA8.c
#pragma push
#pragma cplusplus on
struct G3dChild {
    virtual void unk08() = 0;
    virtual void unk0C() = 0;
    virtual void unk10() = 0;
    virtual void unk14() = 0;
    virtual void unk18() = 0;
    virtual void unk1C() = 0;
    virtual void unk20() = 0;
    virtual void unk24() = 0;
};
struct RnObj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void DoOp(int i);
};
#pragma cplusplus reset
typedef void (*vtFn)(void *, int);
typedef struct { vtFn f[17]; } vtblA;
#pragma cplusplus on
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_8048A4CF[];
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_80306EA8(unsigned char *self)
{
    int i;
    if (!IsValidPtrIf(self))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0xf8, lbl_8048A4CF + 0x12, self);
    for (i = 0; i < *(int *)(self + 0x18); i++)
        ((RnObj *)self)->DoOp(i);
}
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" void fn_80306FE8(char *self)
{
    int i;
    if (!IsValidPtrIf(self))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x103, lbl_8048A4CF + 0x12, self);
    for (i = 0; i < *(int *)(self + 0x18); ++i) {
        G3dChild *obj = (*(G3dChild ***)(self + 0x1c))[i];
        if (obj)
            obj->unk24();
    }
}

struct G3dChildF {
    virtual void unk08() = 0;
    virtual void unk0C() = 0;
    virtual void unk10() = 0;
    virtual void unk14() = 0;
    virtual void unk18() = 0;
    virtual void unk1C(float x) = 0;
};

extern "C" int __fpclassifyf(float);
extern "C" void fn_80307138(char *self, float x)
{
    int i;
    int ok7 = 1, ok6 = 1, ok5 = 1, ok4 = 1, ok3 = 1, ok2 = 1;
    int okf;
    unsigned int r = (unsigned int)self;
    unsigned int region = r & 0xff000000;
    if (region != 0x80000000 && (r & 0xff800000) != 0x81000000)
        ok2 = 0;
    if (!ok2 && (r & 0xf8000000) != 0x90000000)
        ok3 = 0;
    if (!ok3 && region != 0xc0000000)
        ok4 = 0;
    if (!ok4 && (r & 0xff800000) != 0xc1000000)
        ok5 = 0;
    if (!ok5 && (r & 0xf8000000) != 0xd0000000)
        ok6 = 0;
    if (!ok6 && (r & 0xffffc000) != 0xe0000000)
        ok7 = 0;
    if (!ok7)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x111, lbl_8048A4CF + 0x12, self);
    okf = (__fpclassifyf(x) > 2 && __fpclassifyf(x) != 1);
    if (!okf)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x112, lbl_8048A4CF + 0x297, x);
    for (i = 0; i < *(int *)(self + 0x18); ++i) {
        G3dChildF *obj = (*(G3dChildF ***)(self + 0x1c))[i];
        if (obj)
            obj->unk1C(x);
    }
}

#pragma cplusplus reset
#pragma pop
extern float lbl_8055E3C0;
#pragma optimize_for_size on
#pragma inline_depth off
#pragma cplusplus on
struct G3dAnmObj {
    virtual void unk0();
    virtual void unk1();
    virtual void unk2();
    virtual void unk3();
    virtual void unk4();
    virtual void unk5();
    virtual void unk6();
    virtual void unk7();
    virtual void unk8();
    virtual void unk9();
    virtual void unk10();
    virtual void unk11();
    virtual void unk12();
    virtual void unk13();
};
#pragma cplusplus reset
static inline int IsValidPtrIfY(const void *p)
{
    unsigned long v = (unsigned long)p;
    return ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x81000000) ||
           ((v & 0xF8000000) == 0x90000000) || ((v & 0xFF000000) == 0xC0000000) ||
           ((v & 0xFF800000) == 0xC1000000) || ((v & 0xF8000000) == 0xD0000000) ||
           ((v & 0xFFFFC000) == 0xE0000000);
}

float fn_803072E4(unsigned char *self)
{
    int i;
    if (!IsValidPtrIfY(self))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x120, lbl_8048A4CF + 0x12, self);
    for (i = 0; i < *(int *)(self + 0x18); ++i) {
        unsigned char *obj = (*(unsigned char ***)(self + 0x1c))[i];
        if (obj)
            (*(void (**)(unsigned char *))((char *)*(void **)obj + 0x20))(obj);
    }
    return lbl_8055E3C0;
}

#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma cplusplus on
struct TexSrtVNode {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8(float);
};
extern "C" void fn_80307438(unsigned char *self, float v)
{
    int ok = 0;
    int i;
    if (!IsValidPtrIfY(self))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x130, lbl_8048A4CF + 0x12, self);
    ok = 0;
    if (__fpclassifyf(v) > 2) {
        if (__fpclassifyf(v) != 1)
            ok = 1;
    }
    if (!ok) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x131, lbl_8048A4CF + 0x2d5, v);
    }
    for (i = 0; i < *(int *)(self + 0x18); ++i) {
        TexSrtVNode *obj = (*(TexSrtVNode ***)(self + 0x1c))[i];
        if (obj)
            obj->v8(v);
    }
}
#pragma cplusplus reset
#pragma pop

#pragma inline_depth off
extern float lbl_8055E3C4;
#pragma optimize_for_size on
float fn_803075E4(unsigned char *self)
{
    int i;
    if (!IsValidPtrIf(self))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x13f, lbl_8048A4CF + 0x12, self);
    i = 0;
    while (i < *(int *)(self + 0x18)) {
        void *obj = (*(void ***)(self + 0x1c))[i];
        if (obj)
            (*(void (**)(void *))((char *)*(void **)obj + 0x2c))(obj);
        i++;
    }
    return lbl_8055E3C4;
}

#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern int fn_80305BC0(int *self, int index);
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_80307738(unsigned char *self, int *res)
{
    int ok1 = 1, ok2 = 1, ok3 = 1, ok4 = 1, ok5 = 1, ok6 = 1;
    unsigned int r = (unsigned int)self;
    unsigned int region = r & 0xff000000;
    int i;
    int ret;
    if (region != 0x80000000 && (r & 0xff800000) != 0x81000000)
        ok1 = 0;
    if (!ok1 && (r & 0xf8000000) != 0x90000000)
        ok2 = 0;
    if (!ok2 && region != 0xc0000000)
        ok3 = 0;
    if (!ok3 && (r & 0xff800000) != 0xc1000000)
        ok4 = 0;
    if (!ok4 && (r & 0xf8000000) != 0xd0000000)
        ok5 = 0;
    if (!ok5 && (r & 0xffffc000) != 0xe0000000)
        ok6 = 0;
    if (!ok6)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x14f, lbl_8048A4CF + 0x12, self);
    if (*res == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x150, lbl_8048A4CF + 0x312);
    ret = 0;
    i = 0;
    for (; i < *(int *)(self + 0x18); ++i) {
        unsigned char *obj = (*(unsigned char ***)(self + 0x1c))[i];
        if (obj) {
            int found = ((int (*)(unsigned char *, int *))(*(void ***)obj)[0xc])(obj, res);
            if (ret == 0) {
                ret = 0;
                if (found != 0)
                    ret = 1;
                else {
                    unsigned int j;
                    for (j = 0; j < (unsigned int)*(int *)(self + 0x10); ++j) {
                        if (fn_80305BC0((int *)obj, j) != 0)
                            ((unsigned short *)(*(void **)(self + 0x14)))[j] = i;
                    }
                }
            }
        }
    }
    ((void (*)(unsigned char *, int, int))SetAnmFlag__Q34nw4r3g3d6AnmObjFQ44nw4r3g3d6AnmObj7AnmFlagb)(self, 4, 1);
    return ret;
}
#pragma pop

extern void fn_80305D14(unsigned char *self);
void fn_80305D14(unsigned char *self);
#pragma cplusplus on
#ifdef __MWERKS__ /* redundant C-linkage redeclarations; clang parses the file as C++ */
extern "C" void fn_80305D14(unsigned char *);
extern "C" char lbl_8048A4CF[];
#endif
extern "C" void fn_80307930(unsigned char *self)
{
    int i;
    int ok6 = 1, ok5 = 1, ok4 = 1, ok3 = 1, ok2 = 1, ok1 = 1;
    unsigned int r = (unsigned int)self;
    unsigned int region = r & 0xff000000;
    if (region != 0x80000000 && (r & 0xff800000) != 0x81000000)
        ok1 = 0;
    if (!ok1 && (r & 0xf8000000) != 0x90000000)
        ok2 = 0;
    if (!ok2 && region != 0xc0000000)
        ok3 = 0;
    if (!ok3 && (r & 0xff800000) != 0xc1000000)
        ok4 = 0;
    if (!ok4 && (r & 0xf8000000) != 0xd0000000)
        ok5 = 0;
    if (!ok5 && (r & 0xffffc000) != 0xe0000000)
        ok6 = 0;
    if (!ok6)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x174, lbl_8048A4CF + 0x12, self);
    for (i = 0; i < *(int *)(self + 0x18); ++i) {
        ObjV13 *obj = (*(ObjV13 ***)(self + 0x1c))[i];
        if (obj)
            obj->a11();
    }
    fn_80305D14(self);
}
extern "C" void fn_80307A88(unsigned char *self, int idx, const char *p, unsigned short *res)
{
    unsigned long q = (unsigned long)self;
    bool b5 = true;
    bool b6 = true;
    bool b7 = true;
    bool b8 = true;
    bool b9 = true;
    bool b10 = true;
    unsigned long hi = q & 0xFF000000;
    int i;
    if (hi != 0x80000000 && (q & 0xFF800000) != 0x81000000) b10 = false;
    if (!b10 && (q & 0xF8000000) != 0x90000000) b9 = false;
    if (!b9 && hi != 0xC0000000) b8 = false;
    if (!b8 && (q & 0xFF800000) != 0xC1000000) b7 = false;
    if (!b7 && (q & 0xF8000000) != 0xD0000000) b6 = false;
    if (!b6 && (q & 0xFFFFC000) != 0xE0000000) b5 = false;
    if (!b5) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x187, lbl_8048A4CF + 0x12, self);
    }
    switch (idx) {
    case 1:
    case 2:
        for (i = 0; i < *(int *)(self + 0x18); i++) {
            unsigned char *obj = (*(unsigned char ***)(self + 0x1c))[i];
            if (obj == (unsigned char *)res) {
                (*(void (**)(unsigned char *, int))((char *)*(void **)obj + 0x40))(obj, i);
                break;
            }
        }
        if (i >= *(int *)(self + 0x18)) {
            Warning__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x19c, lbl_8048A4CF + 0x339, p, res);
        }
        break;
    case 3:
    case 4:
        if (*(void **)(self + 4) == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x1a2, lbl_8048A4CF + 0x386);
            *(void **)(self + 4) = 0;
        }
        break;
    case 0x10001:
        if (*(void **)(self + 4) != 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x1a9, lbl_8048A4CF + 0x3a8);
            *(void **)(self + 4) = res;
        }
        break;
    }
    i = idx;
}

#pragma push
#pragma inline_depth off
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_803063C0(void *, void *, void *, void *, int, int);
extern "C" void fn_803C7660(void *, void *, void *);
extern char lbl_804AE4DC[];
extern "C" void *fn_80307CB0(void *arg1, void *model, int **res, int id)
{
    unsigned long n, count, bytes, total;
    char *mem, *bindings;
    if (!*res)
        return 0;
    n = ((unsigned int (*)(int **))fn_8030887C)(res);
    count = fn_80337CD8(model);
    bytes = n * 2 + 0x20;
    total = (bytes & ~3) + id * 4 + 3;
    total &= ~3;
    if (model) {
        PTRCHK_9630((unsigned long)model, 0x1d2, 0x3cb);
        *(int *)model = n;
    }
    if (arg1) {
        PTRCHK_9630((unsigned long)arg1, 0x1db, 0x17e);
    } else {
        return 0;
    }
    mem = (char *)MEMAllocFromAllocator(arg1, total);
    if (!mem)
        return 0;
    PTRCHK_9630((unsigned long)mem, 0x1e5, 0x3ff);
    if ((unsigned long)mem & 3)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x1e6, lbl_8048A4CF + 0x431, mem);
    bindings = mem + (bytes & ~3);
    if (mem) {
        fn_803063C0(mem, arg1, mem + 0x20, bindings, count, id);
        *(void **)mem = lbl_804AE4DC;
        PTRCHK_9630((unsigned long)mem, 0xb0, 0x3c);
        return mem;
    }
    fn_803C7660(0, 0, 0);
    return mem;
}
#pragma cplusplus reset
#pragma pop

#pragma push
#pragma inline_depth off
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_80308178(unsigned char *self, int *a, int matId)
{
    int i;
    int max;
    if (!IsValidPtrIf(self))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x1f4, lbl_8048A4CF + 0x12, self);
    if (!IsValidPtrIf(a))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x1f5, lbl_8048A4CF + 0x475, a);
    max = *(int *)(self + 0x10) - 1;
    if (matId > max)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x1f6, lbl_8048A4CF + 0x45, matId);
    for (i = *(int *)(self + 0x18) - 1; i >= 0; --i) {
        AnmTexSrt_G3dObj *obj = (*(AnmTexSrt_G3dObj ***)(self + 0x1c))[i];
        if (obj && ((int (*)(AnmTexSrt_G3dObj *, int))fn_80305A68)(obj, matId)) {
            if (*(int *)((*(void *(**)(AnmTexSrt_G3dObj *, int *, int))((char *)*(void ***)obj + 0x38))(obj, a, matId)) != 0)
                break;
        }
    }
    *a = 0;
}

#pragma cplusplus on
extern "C" void *fn_80308420(void *alloc, unsigned long *size, int **res, void **model, int cache)
{
    unsigned long n, count, bytes, total;
    char *mem, *results, *bindings;
    if (!*res || !*model) return 0;
    n = ((unsigned int (*)(int **))fn_8030887C)(res);
    count = fn_80337CD8(model);
    bytes = (cache ? n : 0) * 0xe8;
    total = bytes + count * 2 + 0x34;
    if (size) {
        PTRCHK_9630((unsigned long)size, 0x229, 0x3cb);
        *size = total;
    }
    if (!alloc) return 0;
    PTRCHK_9630((unsigned long)alloc, 0x232, 0x17e);
    mem = (char *)MEMAllocFromAllocator(alloc, total);
    if (!mem) return 0;
    PTRCHK_9630((unsigned long)mem, 0x23c, 0x3ff);
    results = cache ? mem + 0x34 : 0;
    bindings = mem + 0x34 + bytes;
    if ((unsigned long)mem & 3)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x240, lbl_8048A4CF + 0x431, mem);
    if ((unsigned long)results & 3)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x241, lbl_8048A4CF + 0x4ab, results);
    if ((unsigned long)bindings & 1)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x242, lbl_8048A4CF + 0x4f5, bindings);
    return new (mem) TexSrtInstance(alloc, (TexSrtHandle *)res, bindings, count, results);
}
#pragma cplusplus reset

#pragma cplusplus reset
#pragma pop

#pragma cplusplus reset
#pragma pop

#pragma pop

#pragma pop

// --- auto/text_80306FE8.c
#pragma push

#pragma pop

// --- auto/text_80307138.c
#pragma push

#pragma pop

// --- auto/text_803072E4.c
#pragma push

#pragma pop

// --- auto/text_80307438.c
#pragma push
#pragma cplusplus on
extern int __fpclassifyf(float);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_8048A4CF[];
typedef void (*vtFnT)(void *);
typedef struct { vtFnT f[13]; } vtblTexSrtNode;
struct TexSrtChildT {
    vtFnT *vt;
    void unk5(float v);
};
typedef void (*vtFnF)(void *, float);
struct TexSrtChildF {
    vtFnF *vt;
};
#pragma cplusplus reset

#pragma pop

// --- auto/text_803075E4.c
#pragma push

#pragma pop

// --- auto/text_80307738.c
#pragma push
#pragma cplusplus on
typedef void (*FnT)(void *);
#pragma cplusplus reset
#pragma pop

// --- auto/text_80307930.c
#pragma push
#pragma cplusplus on
typedef void (*Fn)(void *);
typedef struct { Fn f[16]; } Vt;
#pragma cplusplus reset
#pragma pop

// --- auto/text_80307A88.c
#pragma push
#pragma cplusplus on
typedef void (*VtxFn)(void *, int);
struct VtxChild {
    VtxFn *vt;
};
#pragma cplusplus reset
#pragma pop

#pragma push
#pragma cplusplus on
extern "C" void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern "C" void Warning__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_8048A4CF[];
#pragma cplusplus reset
#pragma pop

// --- auto/text_80307CB0.c
#pragma push

#pragma pop

// --- auto/text_80308178.c
#pragma push
#pragma cplusplus on
extern "C" void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_8048A4CF[];
struct AnmTexSrtChildW {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void *v14(int *a, int matId);
};
#pragma cplusplus reset
#pragma pop

// --- auto/text_80308420.c
#pragma push

#pragma pop

// --- auto/text_803092C4.c
#pragma push
#pragma cplusplus on
extern "C" void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_8048A4CF[];
extern char lbl_804ADDB7[];
extern char lbl_804ADD9D[];
extern char lbl_80556A40[];
extern char lbl_804ADD8C[];
extern char lbl_804ADD54[];
extern char lbl_80497136[];
extern char lbl_8049711C[];
extern char lbl_80554F0C[];
extern char lbl_80556ADC[];
extern char lbl_80556AD0[];
extern "C" void SetAnmFlag__Q34nw4r3g3d6AnmObjFQ44nw4r3g3d6AnmObj7AnmFlagb(void *self, int flag, bool b);
extern "C" int fn_80337CD8(void *);
extern "C" void *fn_802F92A8(void *self, unsigned int v);
extern "C" void *fn_80337B2C(unsigned char *self, void *scratch);
#pragma cplusplus reset
#pragma inline_depth off
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned long u32;
static inline int IsValidPtrC(const void *p)
{
    u32 v = (u32)p;
    return ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x7F000000) ||
           ((v & 0xF8000000) == 0x70000000) || ((v & 0xF0000000) == 0x40000000) ||
           ((v & 0xFF800000) == 0x3F000000) || ((v & 0xF8000000) == 0x30000000) ||
           ((v & 0xFFFFC000) == 0x20000000);
}
#define PTRCHK_92C4(q, line, off) { \
    int b5 = 1, b6 = 1, b7 = 1, b8 = 1, b9 = 1, b10 = 1; \
    if ((q & 0xFF000000) != 0x80000000 && (q & 0xFF800000) != 0x7F000000) b10 = 0; \
    if (b10 != 0 && (q & 0xF8000000) != 0x70000000) b9 = 0; \
    if (b9 != 0 && (q & 0xF0000000) != 0x40000000) b8 = 0; \
    if (b8 != 0 && (q & 0xFF800000) != 0x3F000000) b7 = 0; \
    if (b7 != 0 && (q & 0xF8000000) != 0x30000000) b6 = 0; \
    if (b6 != 0 && (q & 0xFFFFC000) != 0x20000000) b5 = 0; \
    if (b5 == 0) Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, line, lbl_8048A4CF + off, (void *)(q)); }
#pragma pop

// --- auto/text_8030887C.c
#pragma push
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern const char lbl_80498B70[];
extern const char lbl_80498B54[];
extern const char lbl_80498B44[];
extern char lbl_80556AD4;
unsigned short fn_8030887C(int **self)
{
    int *p = *self;
    if (p == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498B70, 0x26, lbl_80498B54, lbl_80498B44, &lbl_80556AD4);
    }
    return *(unsigned short *)((char *)*self + 0x22);
}

#pragma optimize_for_size on
float fn_80308DB4(unsigned char *self)
{
    if (!IsValidPtrIf(self))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x278, lbl_8048A4CF + 0x12, self);
    return ((float *)(self + 0x18))[0];
}

#pragma inline_depth off
#pragma optimize_for_size on
extern int __fpclassifyf(float);
extern void fn_803098DC(void *);
extern void fn_802F89E0(float *, float);
#pragma inline_depth off
void fn_80308EC8(unsigned char *self, float v)
{
    int ok;
    if (!IsValidPtrIf(self))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x280, lbl_8048A4CF + 0x12, self);
    ok = (__fpclassifyf(v) > 2 && __fpclassifyf(v) != 1);
    if (!ok) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x281, lbl_8048A4CF + 0x2d5, v);
    }
    *(float *)(self + 0x1c) = v;
    if (lbl_8055E3C0 != v && *(int *)(self + 0x30) != 0)
        fn_803098DC(self);
}
typedef unsigned char u8;
float fn_80309064(unsigned char *self)
{
    if (!IsValidPtrIf(self))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x290, lbl_8048A4CF + 0x12, self);
    return ((float *)(self + 0x1c))[0];
}

#pragma inline_depth off
extern float lbl_8055E3C0, lbl_80556A68;

float fn_80309178(unsigned char *self)
{
    float v;
    if (!IsValidPtrIf(self))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x298, lbl_8048A4CF + 0x12, self);
    v = ((float *)(self + 0x1c))[0];
    if (lbl_8055E3C0 != v) {
        fn_802F89E0((float *)(self + 0x18),
                    ((float *)(self + 0x1c))[0] * lbl_80556A68 + ((float *)(self + 0x18))[0]);
        if (*(int *)(self + 0x30) != 0)
            fn_803098DC(self);
    }
}

#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_803092C4(unsigned char *self, unsigned char *arg1)
{
    u32 i;
    int num;
    int ret;
    PTRCHK_92C4((unsigned long)self, 0x2ab, 0x12)
    if (*(u32 *)arg1 == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x2ac, lbl_8048A4CF + 0x312);
    if (fn_80337CD8(arg1) > *(int *)(self + 0x10))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x2ad, lbl_8048A4CF + 0x53e);
    num = fn_8030887C((int **)(self + 0x2c));
    ret = 0;
    for (i = 0; (int)i < num; i++) {
        u32 ptr;
        if (*(u32 *)(self + 0x2c) == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498B70, 0x26, lbl_80498B54, lbl_80498B44, lbl_80556AD4);
        if (*(int *)(*(u32 *)(self + 0x2c) + 0x10) != 0)
            ptr = *(u32 *)fn_802F92A8(&ptr, *(u32 *)(self + 0x2c) + *(int *)(*(u32 *)(self + 0x2c) + 0x10));
        else
            ptr = *(u32 *)fn_802F92A8(&ptr, 0);
        if (ptr != 0) {
            if ((int)i >= *(u32 *)(ptr + 4))
                Panic__Q24nw4r2dbFPCciPCce(lbl_804ADDB7, 0x54, lbl_804ADD9D, lbl_80556A40, lbl_80556AD0);
        } else {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804ADD8C, 0x2a, lbl_804ADD54, 0, i, *(u32 *)(0 + 4) - 1);
        }
        if (ptr == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804ADDB7, 0x54, lbl_804ADD9D, lbl_80556A40, lbl_80556AD0);
        if (*(u32 *)(ptr + 0x24) != 0) {
            u32 off = *(u32 *)(ptr + 0x24);
            u32 base = off ? (u32)ptr + off : 0;
            u32 v = *(u32 *)base;
            u32 q = base + v - 4;
            u32 r = (u32)fn_80337B2C(arg1, &q);
            if (r == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_80497136, 0x26d, lbl_8049711C, lbl_80554F0C, lbl_80556ADC);
            ret = 1;
            *(u16 *)(*(u32 *)(self + 0x14) + *(u32 *)(r + 0xc) * 2) = (u16)i;
        }
    }
    SetAnmFlag__Q34nw4r3g3d6AnmObjFQ44nw4r3g3d6AnmObj7AnmFlagb(self, 4, 1);
    return ret;
}
#pragma pop

extern void fn_8032F1E0(void *self, void *r, int i, float f);
void *fn_80309630(unsigned char *self, unsigned char *out, int idx)
{
    unsigned long qa = (unsigned long)self;
    unsigned long qb = (unsigned long)out;
    unsigned long v;
    int max;
    PTRCHK_9630(qa, 0x2e0, 0x12)
    PTRCHK_9630(qb, 0x2e1, 0x475)
    max = *(int *)(self + 0x10) - 1;
    if (idx > max)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x2e2, lbl_8048A4CF + 0x45, idx, max);
    v = ((unsigned short *)*(void **)(self + 0x14))[idx];
    if (v & 0xC000) {
        *(int *)out = 0;
        return out;
    }
    if (v != (v & 0x3FFF))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x2ec, lbl_8048A4CF + 0x601);
    if (*(unsigned char **)(self + 0x30))
        return *(unsigned char **)(self + 0x30) + v * 0xe8;
    fn_8032F1E0(self + 0x2c, out, v, *(float *)(self + 0x18));
    return out;
}

extern char lbl_804AE62C[];
extern char lbl_804AE612[];
extern char lbl_804AE608[];
extern char lbl_80556AD8;
#pragma optimization_level 4
#pragma opt_strength_reduction off
void fn_80309CF4(void **srcp, void *dst)
{
    unsigned int *p;
    unsigned int *d;
    unsigned int f1, f2;
    unsigned int mask;
    int off;
    if (dst == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x339, lbl_8048A4CF + 0x676);
    }
    if (*srcp == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AE62C, 0x6b, lbl_804AE612, lbl_804AE608, &lbl_80556AD8);
    }
    p = (unsigned int *)dst;
    d = (unsigned int *)*srcp;
    f1 = d[0];
    f2 = p[0];
    off = 0;
    mask = 0xf;
    for (; f1 != 0 && f2 != 0; f1 >>= 4, f2 >>= 4, mask <<= 4, off += 0x14) {
        if (f1 & 1) {
            if (f2 & 1) {
                unsigned int *pp = (unsigned int *)((char *)p + off);
                unsigned int *dd = (unsigned int *)((char *)d + off);
                *(unsigned int *)((char *)dd + 4) = *(unsigned int *)((char *)p + 8);
                *(float *)((char *)dd + 8) = *(float *)((char *)pp + 0xc);
                *(float *)((char *)dd + 0xc) = *(float *)((char *)pp + 0x10);
                *(float *)((char *)dd + 0x10) = *(float *)((char *)pp + 0x14);
                *(float *)((char *)dd + 0x14) = *(float *)((char *)pp + 0x18);
                *(float *)((char *)dd + 0x18) = *(float *)((char *)pp + 0x1c);
                *(unsigned int *)dd = (*(unsigned int *)pp & ~mask) | (*p & mask);
            }
        }
    }
}

extern float lbl_8055E3D0;
extern double lbl_8055E3D8;
extern void fn_80309CF4(void **srcp, void *dst);
extern int fn_803119D0(void *pM, int a, const void *b, int c);
extern float fn_800A8D58(float x);
extern void fn_8033539C(void *self, int fmt, const float *c, int idx);
extern double ldexp(double x, int e);
void fn_80309E14(unsigned char *self, void *out, unsigned int ret)
{
    unsigned int q = ret;
    int b10 = 1, b9 = 1, b8 = 1, b7 = 1, b6 = 1, b4 = 1;
    float lm;
    if ((q & 0xFE000000) != 0x80000000 && (q & 0xFF800000) != 0x7F800000) b10 = 0;
    if (b10 != 0 && (q & 0xF8000000) != 0x70000000) b9 = 0;
    if (b9 != 0 && (q & 0xFE000000) != 0x40000000) b8 = 0;
    if (b8 != 0 && (q & 0xFF800000) != 0x3F000000) b7 = 0;
    if (b7 != 0 && (q & 0xF8000000) != 0x30000000) b6 = 0;
    if (b6 != 0 && (q & 0xFFFFC000) != 0x20000000) b4 = 0;
    if (b4 == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x354, lbl_8048A4CF + 0x475, out);
    if (*(int *)self == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x355, lbl_8048A4CF + 0x69e);
    if (*(int *)out == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x356, lbl_8048A4CF + 0x6c2);
    {
        int n = *(int *)self;
        float v[7];
        int i = 8;
        int off = 0xa0;
        v[0] = *(float *)&n;
        fn_80309CF4((void **)&v[0], out);
        for (n = ((int *)out)[1]; n != 0; n >>= 4, i++, off += 0x14) {
            if (n & 1) {
                unsigned char *p = (unsigned char *)((char *)out + off);
                int e;
                float s;
                float a;
                fn_803119D0(v, 1, p + 0xc, n & 0xf);
                lm = fn_800A8D58(v[0]);
                if (lbl_8055E3D0 > lm)
                    lm = lbl_8055E3D0;
                a = fn_800A8D58(v[1]);
                if (lm < a)
                    lm = a;
                a = fn_800A8D58(v[3]);
                if (lm < a)
                    lm = a;
                a = fn_800A8D58(v[4]);
                if (lm < a)
                    lm = a;
                a = fn_800A8D58(v[5]);
                if (lm < a)
                    lm = a;
                a = fn_800A8D58(v[7]);
                if (lm < a)
                    lm = a;
                {
                    union { float f; unsigned int u; } uv;
                    uv.f = lm;
                    e = (int)(signed char)((uv.u >> 23) & 0xff) - 0x7e;
                }
                if (e > 0x2e)
                    Warning__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x379, lbl_8048A4CF + 0x6e6, e);
                s = (float)ldexp(lbl_8055E3D8, -e);
                v[0] *= s;
                v[1] *= s;
                v[2] *= s;
                v[4] *= s;
                v[5] *= s;
                v[6] *= s;
                fn_8033539C(self, i - 7, v + 2, e);
            }
        }
    }
}

// --- auto/text_803088E0.c
#pragma push
#pragma cplusplus on
typedef struct AnmTexSrtRes {
    int unk0;
    char unk4[0x1c];
    unsigned short unk20;
    char unk22[2];
    int unk24;
    int unk28;
} AnmTexSrtRes;
#pragma cplusplus reset
#pragma pop

// --- auto/text_80308C2C.c
#pragma push
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_8048A4CF[];
typedef unsigned long u32;
#pragma inline_depth off
#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
static inline int IsValidPtrIfZ(const void *p)
{
    u32 v = (u32)p;
    return ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x81000000) ||
           ((v & 0xF8000000) == 0x90000000) || ((v & 0xFF000000) == 0xC0000000) ||
           ((v & 0xFF800000) == 0xC1000000) || ((v & 0xF8000000) == 0xD0000000) ||
           ((v & 0xFFFFC000) == 0xE0000000);
}
#pragma pop

// --- auto/text_80308DB4.c
#pragma push
#pragma inline_depth off
#pragma optimize_for_size on
typedef unsigned long u2;
typedef unsigned long u32;
static inline int IsValidPtr(const void *p)
{
    u32 v = (u32)p;
    return ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x81000000) ||
           ((v & 0xF8000000) == 0x90000000) || ((v & 0xFF000000) == 0xC0000000) ||
           ((v & 0xFF800000) == 0xC1000000) || ((v & 0xF8000000) == 0xD0000000) ||
           ((v & 0xFFFFC000) == 0xE0000000);
}
#pragma pop

// --- auto/text_80308EC8.c
#pragma push

#pragma pop

// --- auto/text_80309064.c
#pragma push

#pragma pop

// --- auto/text_80309178.c
#pragma push

#pragma pop

// --- auto/text_803092C4.c
#pragma push

#pragma pop

// --- auto/text_80309630.c
#pragma push

#pragma pop

#pragma push
#pragma cplusplus on
extern "C" void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_8048A4CF[];
#ifdef __MWERKS__ /* redundant C-linkage redeclaration; clang parses the file as C++ */
extern "C" void fn_8032F1E0(void *self, void *r, int i, float f);
#endif
#pragma cplusplus reset
#pragma inline_depth off
static inline int IsValidPtrIf3(const void *p)
{
    typedef unsigned long u32;
    u32 v = (u32)p;
    return ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x81000000) ||
           ((v & 0xF8000000) == 0x90000000) || ((v & 0xFF000000) == 0xC0000000) ||
           ((v & 0xFF800000) == 0xC1000000) || ((v & 0xF8000000) == 0xD0000000) ||
           ((v & 0xFFFFC000) == 0xE0000000);
}
#pragma pop

// --- auto/text_80309B3C.c
#pragma push
#pragma inline_depth off
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma cplusplus on
struct AnmTexSrt_G3dProcArgs {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
};
extern "C" void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_8048A4CF[];
extern "C" void fn_80309B3C(struct AnmTexSrt_G3dProcArgs *self, int task, unsigned int param, void *pInfo);
#pragma cplusplus on
extern "C" void fn_80309B3C(struct AnmTexSrt_G3dProcArgs *self, int task, unsigned int param, void *pInfo)
{
    unsigned long q = (unsigned long)self;
    bool b5 = true;
    bool b6 = true;
    bool b7 = true;
    bool b8 = true;
    bool b9 = true;
    bool b10 = true;
    unsigned long hi = q & 0xFF000000;
    if (hi != 0x80000000 && (q & 0xFF800000) != 0x81000000) b10 = false;
    if (!b10 && (q & 0xF8000000) != 0x90000000) b9 = false;
    if (!b9 && hi != 0xC0000000) b8 = false;
    if (!b8 && (q & 0xFF800000) != 0xC1000000) b7 = false;
    if (!b7 && (q & 0xF8000000) != 0xD0000000) b6 = false;
    if (!b6 && (q & 0xFFFFC000) != 0xE0000000) b5 = false;
    if (!b5) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x313, lbl_8048A4CF + 0x12, self);
    }
    switch (task) {
    case 0x10002:
    case 0x10004:
        self->v8();
        break;
    case 8:
        if (*(void **)((char *)pInfo + 4) == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x31f, lbl_8048A4CF + 0x386, self);
            *(void **)((char *)self + 4) = 0;
        }
        break;
    case 0x10006:
        if (*(void **)((char *)self + 4) != 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048A4CF, 0x326, lbl_8048A4CF + 0x3a8, self);
            *(void **)((char *)pInfo + 4) = self;
        }
        break;
    }
}
#pragma cplusplus reset

// --- auto/text_80309CF4.c
#pragma push

#pragma pop

// --- auto/text_80309E14.c
#pragma push

#pragma pop
