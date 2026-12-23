extern "C" {
#pragma push
// snd_NandSoundArchive.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 12 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

typedef struct Unk802825B4 {
    char **vt;
    void *unk_04;
    void *unk_08;
    void *unk_0c;
    void *unk_10;
    void *unk_14;
    void *unk_18;
    unsigned char pad_1C[0x14c - 0x1c];
    unsigned char unk_14c[0x1d8 - 0x14c];
    unsigned char unk_1d8;
    int unk_170;
    int unk_174;
} Unk802825B4;

extern char lbl_8047BA5C[];
extern char lbl_804A95B0[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void Seek__Q34nw4r2ut14NandFileStreamFlUl(char *, int, int);
extern int NANDOpen(const char *, void *);
extern int NANDClose(void *);

typedef struct NandSoundArchive802824AC {
    char **vt;
    unsigned char pad_04[0x14];
    int unk_18;
    unsigned char pad_1C[0x130];
    unsigned char unk_14c[0x8c];
    unsigned char unk_1d8;
    int unk_170;
    int unk_174;
} NandSoundArchive802824AC;

// --- auto/text_802820E4.c
#pragma push
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void Shutdown__Q34nw4r3snd12SoundArchiveFv(void *);
extern void __dt__Q34nw4r3snd12SoundArchiveFv();
extern void __dl__FPv(void *);
extern char __vt__Q34nw4r3snd16NandSoundArchive[];
void *fn_802820E4(char *p, int flag);
#pragma pop

// --- auto/text_80282194.c
#pragma push

#pragma pop

// --- auto/text_8028243C.c
#pragma push
void fn_8028243C(unsigned char *self);

int NANDOpen(const char *, void *);
int fn_80454B7C(char *, int, int, int);
int fn_803C7660(int, int, int);
int fn_802825B4(Unk802825B4 *self, char *name, unsigned int len, char *name2, char *name3, int offset, unsigned int rewind);

#pragma pop

// --- auto/text_802824AC.c
#pragma push

#pragma pop

// --- auto/text_802825B4.c
#pragma push

#pragma pop

// --- auto/text_802826E4.c
#pragma push
extern void dtor_80454C5C(void *p, int flag);
extern void __dl__FPv(void *p);
void *fn_802826E4(void *p, int flag);
#pragma pop

// --- auto/text_8028273C.c
#pragma push
int fn_8028273C(void);

void fn_8028A790(int, int *);
int fn_80282854(char *p, void *buf, unsigned int size);

#pragma pop

// --- auto/text_80282744.c
#pragma push
extern int NANDSeek(void *, int, int);
extern int NANDRead(void *, void *, int);
extern int lbl_80557AD0;
extern char lbl_80557AD4;
#pragma pop

// --- auto/text_80282854.c
#pragma push
#pragma pop

// --- auto/text_80282960.c
#pragma push
extern void fn_8028A790(int, int *);
#pragma pop

// --- auto/text_80282A6C.c
#pragma push
extern int Read__Q34nw4r2ut14NandFileStreamFPvUl(void *, int, int);
extern void DCStoreRange(int, int);
int fn_80282A6C(void *self, int param_2, int param_3);
#pragma pop

// --- auto/text_80282B18.c
#pragma push
typedef struct Unk80282B18 {
    unsigned char pad_00[0x18];
    int unk_18;
    unsigned char pad_1C[0x170 - 0x1C];
    int unk_170;
    int unk_174;
} Unk80282B18;

void fn_80282B18(Unk80282B18 *p, int v, int idx);

int fn_80282BB0(void);

int fn_80282BB8(void);

int fn_80282BC0(void);

int fn_80282BC8(void);
extern char lbl_804A9668[];
char fn_80282BD0(char *p);

unsigned char fn_80282BD8(char *p);

int fn_80282BE0(void);

int fn_80282BE8(void);

unsigned char fn_80282BF0(char *p);

extern int typeInfo__Q34nw4r2ut14NandFileStream;
void* fn_80282BF8(void);

int fn_80282C00(char *p);

int fn_80282C08(char *p);

int fn_80282C18(void);

int fn_80282C20(void);

void fn_80282C28(int *p)
{
    p[1] = 0;
    p[0] = (int)lbl_804A9668;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0;
    p[6] = 0;
    p[7] = 0;
}
#pragma pop
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __dl__FPv(void *);
void *__dt__Q34nw4r3snd22SoundMemoryAllocatableFv(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}
#pragma pop
#pragma push
void *dtor_80282C98(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

extern "C" char *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern "C" void OSLockMutex(void *);
extern "C" void OSUnlockMutex(void *);

namespace {
class ResourceLockBase {
    int reserved;
public:
    ~ResourceLockBase() {}
};

class ResourceLock : public ResourceLockBase {
    int reserved;
public:
    ResourceLock();
    ~ResourceLock();
};
inline ResourceLock::ResourceLock() { OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354); }
inline ResourceLock::~ResourceLock() { OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354); }
}

extern "C" void *GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv(void);
extern "C" void Dispose__Q44nw4r3snd6detail22DisposeCallbackManagerFPvUlPv(void *, int, int, int);
extern "C" void DisposeWave__Q44nw4r3snd6detail22DisposeCallbackManagerFPvUlPv(void *, int, int, int);
extern "C" char lbl_804A9668[];
extern void __dl__FPv(void *);
#pragma pop
#pragma push
// nw4r::snd::detail::PlayerHeap::Create(void*, unsigned long)
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

}
#pragma pop

namespace nw4r { namespace snd { namespace detail {

class PlayerHeap {
public:
    int Create(void* p, unsigned long n);
};

}}} // namespace nw4r::snd::detail

namespace nw4r { namespace snd { namespace detail {

int PlayerHeap::Create(void* pBuffer, unsigned long nSize) {
    int p = (int)this;
    int a = (int)pBuffer;
    int n = (int)nSize;
    unsigned int s = (a + 0x1fU) & 0xffffffe0;
    unsigned int e = n + a;
    if (s > e) return 0;
    *(unsigned int *)(p + 0xc) = s;
    *(unsigned int *)(p + 0x10) = e;
    *(unsigned int *)(p + 0x14) = s;
    return 1;
}

}}} // namespace nw4r::snd::detail

