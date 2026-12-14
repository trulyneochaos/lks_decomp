// g3d_anmtexsrt.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 40 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

#pragma cplusplus on
namespace nw4r {
namespace ut {
template <typename T> inline T* AddOffsetToPtr(T* ptr, long offset)
{
    return reinterpret_cast<T*>(reinterpret_cast<unsigned long>(ptr) + offset);
}

inline bool IsPtrInRange(const void* ptr, const void* low, unsigned long range)
{
    return reinterpret_cast<unsigned long>(ptr) >= reinterpret_cast<unsigned long>(low) &&
           reinterpret_cast<unsigned long>(ptr) < reinterpret_cast<unsigned long>(low) + range;
}
}
}
#pragma cplusplus reset

#pragma cplusplus on
struct AnmTexSrtTypeProvider {
    virtual void Reserved0();
    virtual void Reserved1();
    virtual void Reserved2();
    virtual void Reserved3();
    virtual void Reserved4();
    virtual void* Reserved5();
    virtual const char* GetType() const = 0;
};
#pragma cplusplus reset

#pragma cplusplus on
struct AnmTexSrtProviderV5 {
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void* V5();
    virtual const char* V6() const = 0;
};
#pragma cplusplus reset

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

#pragma pop

// --- auto/text_803060BC.c
#pragma push

#pragma pop

// --- auto/text_803060EC.c
#pragma push
extern char lbl_8048A448[];
void *fn_803060BC(void *p)
{
    return (char *)(*(void *(**const *)(void *))p)[5](p) + 4;
}

void *fn_803060EC(void)
{
    return lbl_8048A448;
}

void *fn_803060F8(void *p)
{
    return (char *)(*(void *(**const *)(void *))p)[5](p) + 4;
}

#pragma pop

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
#pragma pop

// --- auto/text_80306134.c
#pragma push

#pragma pop

// --- auto/text_80306280.c
#pragma push

#pragma pop

// --- auto/text_803063C0.c
#pragma push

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
#pragma pop

// --- auto/text_80306880.c
#pragma push

#pragma pop

// --- auto/text_80306B80.c
#pragma push

#pragma pop

// --- auto/text_80306EA8.c
#pragma push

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

#pragma pop

// --- auto/text_803075E4.c
#pragma push

#pragma pop

// --- auto/text_80307738.c
#pragma push

#pragma pop

// --- auto/text_80307930.c
#pragma push

#pragma pop

// --- auto/text_80307A88.c
#pragma push

#pragma pop

// --- auto/text_80307CB0.c
#pragma push

#pragma pop

// --- auto/text_80308178.c
#pragma push

#pragma pop

// --- auto/text_80308420.c
#pragma push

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
#pragma pop

// --- auto/text_803088E0.c
#pragma push

#pragma pop

// --- auto/text_80308C2C.c
#pragma push

#pragma pop

// --- auto/text_80308DB4.c
#pragma push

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

// --- auto/text_803098DC.c
#pragma push

#pragma pop

// --- auto/text_80309B3C.c
#pragma push

#pragma pop

// --- auto/text_80309CF4.c
#pragma push

#pragma pop

// --- auto/text_80309E14.c
#pragma push

#pragma pop
