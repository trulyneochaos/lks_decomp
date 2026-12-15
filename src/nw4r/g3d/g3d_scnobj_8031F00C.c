// Merged from 14 source pieces in address order.

// --- src/nw4r/g3d/g3d_scnobj_8031F00C.c
#pragma push
// nw4r::g3d::ScnObj::GetScnObjOption(unsigned long, unsigned long*) const
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int GetScnObjOption__Q34nw4r3g3d6ScnObjCFUlPUl(char *self, unsigned int index, int *out)
{
  int new_var;
  if (out == 0)
  {
    return 0;
  }
  switch (index)
  {
    ;
    *out = 0;
    case 0:
      break;

    case 1:
      *out = ((*((unsigned int *) (self + 0xcc))) >> 4) & 1;
      break;

    case 2:
      *out = (*((unsigned int *) (self + 0xcc))) & 1;
      break;

    case 3:
      *out = ((*((unsigned int *) (self + 0xcc))) >> 1) & 1;
      break;

    case 4:
      *out = ((*((unsigned int *) (self + 0xcc))) >> ((short) 2)) & 1;
      break;

    case 5:
      *out = ((*((unsigned int *) (self + 0xcc))) >> 3) & 1;
      break;

    case 6:
      *out = ((*((unsigned int *) (self + 0xcc))) >> 5) & 1;
      break;

    case 7:
      *out = ((*((unsigned int *) (self + 0xcc))) >> 6) & 1;
      break;

    case 8:
      *out = ((*((unsigned int *) (self + 0xcc))) >> 7) & 1;
      break;

    case 9:
      *out = ((*((unsigned int *) (self + 0xcc))) >> 28) & 1;
      break;

    default:
      return 0;

  }

  return 1;
}
#pragma pop

// --- src/nw4r/g3d/g3d_scnobj_8031F00C_8031F274.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void PSMTXCopy(const void *src, void *dst);
extern void PSMTXIdentity(void *p);
// nw4r::g3d::ScnObj::SetMtx(nw4r::g3d::ScnObj::ScnObjMtxType, const nw4r::math::MTX34*)
int SetMtx__Q34nw4r3g3d6ScnObjFQ44nw4r3g3d6ScnObj13ScnObjMtxTypePCQ34nw4r4math5MTX34(char *self, unsigned int idx, int val)
{
    if (idx < 3) {
        if (val != 0) {
            if (idx == 0) {
                *(unsigned int *)(self + 0xcc) &= 0x7fffffff;
            }
            PSMTXCopy((const void *)val, self + idx * 0x30 + 0xc);
        } else {
            if (idx == 0) {
                *(unsigned int *)(self + 0xcc) |= 0x80000000;
            }
            PSMTXIdentity(self + idx * 0x30 + 0xc);
        }
        return 1;
    }
    return 0;
}
#pragma pop

// --- src/nw4r/g3d/g3d_scnobj_8031F00C_8031F300.c
#pragma push
// nw4r::g3d::ScnObj::GetMtx(nw4r::g3d::ScnObj::ScnObjMtxType, nw4r::math::MTX34*) const
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int GetMtx__Q34nw4r3g3d6ScnObjCFQ44nw4r3g3d6ScnObj13ScnObjMtxTypePQ34nw4r4math5MTX34(unsigned char *self, unsigned int index, const void *value) {
    if (value != 0 && index < 3) {
        PSMTXCopy(self + index * 0x30 + 0xc, (void *)value);
        return 1;
    }
    return 0;
}
#pragma pop

// --- src/nw4r/g3d/g3d_scnobj_8031F00C_8031F34C.c
#pragma push
typedef struct Blob6 { unsigned int w[6]; } Blob6;
// nw4r::g3d::ScnObj::GetValueForSortOpa() const
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

float GetValueForSortOpa__Q34nw4r3g3d6ScnObjCFv(void* self)
{
    return -*(float*)((unsigned char*)self + 0x98);
}

#pragma cplusplus on
class Obj8031F384 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual int v6(int a, int b);
    int pad[0x26];
    int data[12];
};
#pragma cplusplus reset

// nw4r::g3d::ScnObj::GetValueForSortXlu() const
float GetValueForSortXlu__Q34nw4r3g3d6ScnObjCFv(void* self)
{
    return *(float*)((unsigned char*)self + 0x98);
}

// nw4r::g3d::ScnObj::SetPriorityDrawXlu(int)
void SetPriorityDrawXlu__Q34nw4r3g3d6ScnObjFi(void* self, int v)
{
    if (v < 0)
        v = 0;
    else if (v > 0xff)
        v = 0xff;
    *((unsigned char*)self + 0xd1) = v;
}

void fn_8031F404(void)
{
}

// nw4r::g3d::ScnObj::GetBoundingVolume(nw4r::g3d::ScnObj::ScnObjBoundingVolumeType, nw4r::math::AABB*) const
int GetBoundingVolume__Q34nw4r3g3d6ScnObjCFQ44nw4r3g3d6ScnObj24ScnObjBoundingVolumeTypePQ34nw4r4math4AABB(char *p, int i, unsigned int *out) {
    if (out != 0) {
        if (i < 2) {
            const unsigned int *s = (const unsigned int *)(p + i * 0x18 + 0x9c);
            unsigned int a = s[0], b = s[1], c = s[2], d = s[3], e = s[4], f = s[5];
            out[0] = a;
            out[1] = b;
            out[2] = c;
            out[3] = d;
            out[4] = e;
            out[5] = f;
            return 1;
        }
        return 0;
    }
    return 0;
}

#pragma pop

// --- src/nw4r/g3d/g3d_scnobj_8031F00C_8031F468.c
#pragma push
// nw4r::g3d::ScnLeaf::ForEach(nw4r::g3d::ScnObj::ForEachResult (*)(nw4r::g3d::ScnObj*, void*), void*, bool)
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int ForEach__Q34nw4r3g3d7ScnLeafFPFPQ34nw4r3g3d6ScnObjPv_Q44nw4r3g3d6ScnObj13ForEachResultPvb(int a, int (*f)(int, int), int c) {
    return f(a, c) == 1;
}
#pragma pop

// --- src/nw4r/g3d/g3d_scnobj_8031F00C_8031F4A0.c
#pragma push
#pragma global_optimizer off

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int SetScnObjOption__Q34nw4r3g3d6ScnObjFUlUl(int self, int msg, int value);
int GetScnObjOption__Q34nw4r3g3d6ScnObjCFUlPUl(char *self, unsigned int index, int *out);

// nw4r::g3d::ScnLeaf::SetScnObjOption(unsigned long, unsigned long)
int SetScnObjOption__Q34nw4r3g3d7ScnLeafFUlUl(int self, int msg, int value, int cls)
{
    switch (msg) {
    case 0x10001:
        if (value != 0) {
            *(unsigned int *)(self + 0xcc) |= 0x60;
        } else {
            *(unsigned int *)(self + 0xcc) &= ~0x60;
        }
        break;
    default:
        return SetScnObjOption__Q34nw4r3g3d6ScnObjFUlUl(self, msg, value);
    }
    return 1;
}

// nw4r::g3d::ScnLeaf::GetScnObjOption(unsigned long, unsigned long*) const
int GetScnObjOption__Q34nw4r3g3d7ScnLeafCFUlPUl(int self, int msg, unsigned int *out, int cls)
{
    if (out == 0) {
        return 0;
    }
    switch (msg) {
    case 0x10001:
        *out = (*(unsigned int *)(self + 0xcc) & 0x60) != 0;
        break;
    default:
        return GetScnObjOption__Q34nw4r3g3d6ScnObjCFUlPUl((char *)self, msg, (int *)out);
    }
    return 1;
}

#pragma pop

// --- src/nw4r/g3d/g3d_scnobj_8031F00C_8031F534.c
#pragma push
// nw4r::g3d::ScnLeaf::CalcWorldMtx(const nw4r::math::MTX34*, unsigned long*)
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void CalcWorldMtx__Q34nw4r3g3d7ScnLeafFPCQ34nw4r4math5MTX34PUl(char *self, int arg2, unsigned int *arg3)
{
    if (arg3 != 0 && (*arg3 & 1)) {
        *arg3 = *arg3 & ~1u;
        return;
    }
    if (arg3 != 0 && (*arg3 & 1)) {
        *arg3 = *arg3 & ~1u;
    } else {
        if (arg2 != 0) {
            if ((*(unsigned int *)(self + 0xcc) & 0x80000000u) != 0) {
                PSMTXCopy((const void *)arg2, self + 0x3c);
            } else {
                PSMTXConcat(arg2, self + 0xc, self + 0x3c);
            }
        } else {
            PSMTXCopy(self + 0xc, self + 0x3c);
        }
        if ((*(unsigned int *)(self + 0xcc) & 0x10000000u) != 0) {
            Set__Q34nw4r4math4AABBFPCQ34nw4r4math4AABBPCQ34nw4r4math5MTX34(self + 0xb4, self + 0x9c, self + 0x3c);
        }
    }
    MTX34Scale__Q24nw4r4mathFPQ34nw4r4math5MTX34PCQ34nw4r4math5MTX34PCQ34nw4r4math4VEC3(self + 0x3c, self + 0x3c, self + 0xdc);
    if ((*(unsigned int *)(self + 0xcc) & 0x10000000u) != 0) {
        Set__Q34nw4r4math4AABBFPCQ34nw4r4math4AABBPCQ34nw4r4math5MTX34(self + 0xb4, self + 0x9c, self + 0x3c);
    }
}
#pragma pop

// --- src/nw4r/g3d/g3d_scnobj_8031F00C_8031F628.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma pop

// --- src/nw4r/g3d/g3d_scnobj_8031F00C_8031F668.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma pop

// --- src/nw4r/g3d/g3d_scnobj_8031F00C_8031F828.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma pop

// --- src/nw4r/g3d/g3d_scnobj_8031F00C_8031FA28.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8031FA04(void*, void*, void*);
typedef int (*fn_8031FA28_cb)(void*, void*, void*, int);
int fn_8031FA28(void* p, void* a, void* b, int c)
{
    unsigned int i;
    void* o;
    int r;
    char* q;

    if (c != 0) {
        for (i = 0; i < *(unsigned int*)((char*)p + 0xE4); i++) {
            o = *(void**)((char*)p + 0xDC + i * 4);
            r = ((int (*)(void*, void*, void*, int))(*(void***)o)[7])(*(void**)o, a, b, 0);
            if (r == 1)
                return 1;
        }
        q = *(char**)p;
        return ((int (*)(void*, void*, void*))q)(p, a, b) == 0;
    }
    q = *(char**)p;
    r = ((int (*)(void*, void*, void*))q)(p, a, b);
    if (r != 0) {
        for (i = 0; i < *(unsigned int*)((char*)p + 0xE4); i++) {
            o = *(void**)((char*)p + 0xDC + i * 4);
            r = ((int (*)(void*, void*, void*, int))(*(void***)o)[7])(*(void**)o, a, b, 0);
            if (r == 1)
                return 1;
        }
        return 0;
    }
    return (unsigned int)(r - 1) >> 5 & 1;
}
#pragma pop

// --- src/nw4r/g3d/g3d_scnobj_8031F00C_8031FB58.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80557C28;

typedef struct {
    char pad[0xcc];
    int flags;
    char pad2[0xc];
    void* items[1];
} Unk8031FB58_0;

typedef struct {
    int a0;
} Unk8031FB58_1;

void fn_8031FB58(Unk8031FB58_0* self, Unk8031FB58_1* a, Unk8031FB58_1* b)
{
    int i;
    int r = ((int (*)(void*, void*, int, int))(*(void***)b)[3])(b, self,
        (self->pad[0xcc] >> 2) & 1 ? 0 : 1,
        (self->pad[0xcc] >> 1) & 1 ? 0 : 1);
    if (r == 0) {
        for (i = 0; i < *(unsigned int*)((char*)self + 0xe4); i++) {
            ((void (*)(void*, void*, int, void*))(*(void***)self->items[i])[3])(self->items[i], a, 5, b);
        }
    } else if (r == 1) {
        int save = lbl_80557C28;
        lbl_80557C28 = 0;
        for (i = 0; i < *(unsigned int*)((char*)self + 0xe4); i++) {
            ((void (*)(void*, void*, int, void*))(*(void***)self->items[i])[3])(self->items[i], a, 5, b);
        }
        lbl_80557C28 = save;
    }
}
#pragma pop

// --- src/nw4r/g3d/g3d_scnobj_8031F00C_8031FC68.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void fn_8031FCA4();

static inline int has_bit(void *self, unsigned int n)
{
    if (n < 9 && ((1 << (n - 1)) & *(unsigned int *)((char *)self + 0xcc)) != 0) {
        return 1;
    }
    return 0;
}

// nw4r::g3d::ScnGroup::G3dProc(unsigned long, unsigned long, void*)
void G3dProc__Q34nw4r3g3d8ScnGroupFUlUlPv(void *self, unsigned int n, int a, int b)
{
    if (has_bit(self, n)) return;
    fn_8031FCA4(self, n, a, b);
}
#pragma pop

// --- src/nw4r/g3d/g3d_scnobj_8031F00C_8031FCA4.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma pop
