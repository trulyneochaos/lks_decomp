// nw4r/snd/snd_NandSoundArchive.cpp: native C++.

namespace nw4r {
namespace db {
void Panic(const char* file, int line, const char* msg, ...);
void Warning(const char* file, int line, const char* msg, ...);
}
namespace snd {
class SoundArchive {
public:
    void Shutdown();
    ~SoundArchive();
};
}
namespace ut {
class NandFileStream {
public:
    unsigned int Read(void* pDst, unsigned int size);
    void Seek(long offset, unsigned long origin);
};
}
}

extern "C" {
extern char __vt__Q34nw4r3snd16NandSoundArchive[];
extern int typeInfo__Q34nw4r2ut14NandFileStream;
void __dt__Q34nw4r3snd12SoundArchiveFv(void*, int);
extern char lbl_8047BA5C[];
extern char lbl_804A95B0[];
extern char __vt__Q44nw4r3snd6detail10PlayerHeap[];
extern char lbl_80557AD0;
extern char lbl_80557AD4[];

int NANDOpen(const char*, void*);
int NANDClose(void*);
int NANDSeek(void*, int, int);
int NANDRead(void*, void*, int);
int fn_80454B7C(char*, int, int, int);
int __throw(int, int, int);
void SetInfoChunk__Q44nw4r3snd6detail22SoundArchiveFileReaderFPCvUl(int, void*);
void DCStoreRange(int, int);
void dtor_80454C5C(void* p, int flag);
void __dl__FPv(void* p);
}

typedef struct Unk802825B4 {
    char** vt;
    void* unk_04;
    void* unk_08;
    void* unk_0c;
    void* unk_10;
    void* unk_14;
    void* unk_18;
    unsigned char pad_1C[0x14c - 0x1c];
    unsigned char unk_14c[0x1d8 - 0x14c];
    unsigned char unk_1d8;
    int unk_170;
    int unk_174;
} Unk802825B4;

typedef struct NandSoundArchive802824AC {
    char** vt;
    unsigned char pad_04[0x14];
    int unk_18;
    unsigned char pad_1C[0x130];
    unsigned char unk_14c[0x8c];
    unsigned char unk_1d8;
    int unk_170;
    int unk_174;
} NandSoundArchive802824AC;

extern "C" void* fn_802820E4(char* p, int flag)
{
    if (p) {
        char** vt = (char**)p;
        unsigned char on = *(unsigned char*)(p + 0x1d8);

        *vt = __vt__Q34nw4r3snd16NandSoundArchive;
        if (on != 0) {
            int err = NANDClose(p + 0x14c);
            if (err != 0)
                nw4r::db::Warning(lbl_8047BA5C, 0xaa, lbl_8047BA5C + 0x19, err);
            *(unsigned char*)(p + 0x1d8) = 0;
        }
        ((nw4r::snd::SoundArchive*)p)->Shutdown();
        __dt__Q34nw4r3snd12SoundArchiveFv(p, 0);
        if (flag > 0)
            __dl__FPv(p);
    }
    return p;
}

extern "C" void fn_8028243C(unsigned char* self)
{
    if (self[0x1d8] != 0) {
        int err = NANDClose(self + 0x14c);
        if (err != 0)
            nw4r::db::Warning(lbl_8047BA5C, 0xaa, lbl_8047BA5C + 0x19, err);
        self[0x1d8] = 0;
    }
    ((nw4r::snd::SoundArchive*)self)->Shutdown();
}

extern "C" int fn_802825B4(Unk802825B4* self, char* name, unsigned int len, char* name2, char* name3, int offset, unsigned int rewind)
{
    if (self->unk_1d8 == 0)
        return 0;
    if (len < 0x178)
        return 0;
    if (name != 0) {
        fn_80454B7C(name, (int)name2, 1, 0);
        self->vt = (char**)lbl_804A95B0;
        self->unk_170 = offset;
        self->unk_174 = rewind;
        if (self->unk_1d8 != 0) {
            if (rewind > *(unsigned int*)&self->unk_14)
                nw4r::db::Panic(lbl_8047BA5C, 0x191, lbl_8047BA5C + 0x94);
            ((nw4r::ut::NandFileStream*)self)->Seek(self->unk_170, 0);
        }
        return 1;
    }
    __throw(0, 0, 0);
    if (self->unk_1d8 == 0) {
        (*(void (**)(char*, int))(*(char**)self + 0xc))((char*)self, -1);
    }
    return 0;
}

extern "C" void* fn_802826E4(void* p, int flag)
{
    if (p != 0) {
        dtor_80454C5C(p, 0);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}

extern "C" int fn_8028273C(void) { return 0x178; }

extern "C" int fn_80282854(char* p, void* buf, unsigned int size)
{
    unsigned int pos;
    unsigned int len;

    if (*(unsigned char*)(p + 0x1d8) == 0)
        nw4r::db::Panic(lbl_8047BA5C, 0x10c, lbl_8047BA5C + 0xd1);

    len = *(unsigned int*)(p + 0x124);
    pos = *(unsigned int*)(p + 0x120);
    if (size > len) {
        if (pos > len)
            nw4r::db::Panic(lbl_8047BA5C, 0x116, lbl_8047BA5C + 0x14d);
        size = len;
    }
    if (NANDSeek(p + 0x14c, pos, 0) != *(int*)(p + 0x120))
        nw4r::db::Panic(lbl_8047BA5C, 0x123, lbl_8047BA5C + 0xed);
    if (NANDRead(p + 0x14c, buf, size) != *(int*)(p + 0x124))
        nw4r::db::Panic(lbl_8047BA5C, 0x12e, lbl_8047BA5C + 0x11d);
    SetInfoChunk__Q44nw4r3snd6detail22SoundArchiveFileReaderFPCvUl((int)(p + 0x108), buf);
    return 1;
}

extern "C" int fn_80282A6C(void* self, int param_2, int param_3)
{
    char* p = (char*)self;
    unsigned int total;
    int result;

    if (param_2 == 0) {
        nw4r::db::Panic(lbl_8047BA5C, 0x199, lbl_8047BA5C + 0x22f);
    }
    total = *(unsigned int*)(p + 0x170) + *(unsigned int*)(p + 0x174);
    if (*(int*)(p + 0x18) + param_3 < total) {
        param_3 = ((total - *(int*)(p + 0x18)) + 0x1f) & ~0x1f;
    }
    result = ((nw4r::ut::NandFileStream*)p)->Read((void*)param_2, (unsigned int)param_3);
    DCStoreRange(param_2, param_3);
    return result;
}

typedef struct Unk80282B18 {
    unsigned char pad_00[0x18];
    int unk_18;
    unsigned char pad_1C[0x170 - 0x1C];
    int unk_170;
    int unk_174;
} Unk80282B18;

extern "C" void fn_80282B18(Unk80282B18* p, int v, int idx)
{
    switch (idx) {
    case 0:
        v += p->unk_170;
        break;
    case 1:
        v += p->unk_18;
        break;
    case 2:
        v = p->unk_170 + p->unk_174 - v;
        break;
    default:
        nw4r::db::Panic(lbl_8047BA5C, 0x1b6, lbl_8047BA5C + 0x253);
        return;
    }

    if (v < p->unk_170) {
        v = p->unk_170;
    } else if (v > p->unk_170 + p->unk_174) {
        v = p->unk_170 + p->unk_174;
    }
    ((nw4r::ut::NandFileStream*)p)->Seek(v, 0);
}

extern "C" int fn_80282BB0(void)
{
    return 0x20;
}

extern "C" int fn_80282BB8(void)
{
    return 0x20;
}

extern "C" int fn_80282BC0(void)
{
    return 0x1;
}

extern "C" int fn_80282BC8(void)
{
    return 0x0;
}

extern "C" char fn_80282BD0(char* p)
{
    return *(char*)(p + 0x169);
}

extern "C" unsigned char fn_80282BD8(char* p) { return *(unsigned char*)(p + 0x168); }

extern "C" int fn_80282BE0(void)
{
    return 0x1;
}

extern "C" int fn_80282BE8(void)
{
    return 0x1;
}

extern "C" unsigned char fn_80282BF0(char* p) { return *(unsigned char*)(p + 0x16a); }

extern "C" void* fn_80282BF8(void) {
    return &typeInfo__Q34nw4r2ut14NandFileStream;
}

extern "C" int fn_80282C00(char* p) { return *(int*)(p + 0x174); }

extern "C" int fn_80282C08(char* p)
{
    return *(int*)(p + 0x18) - *(int*)(p + 0x170);
}

extern "C" int fn_80282C18(void)
{
    return 0x0;
}

extern "C" int fn_80282C20(void)
{
    return 0x0;
}

extern "C" void __ct__Q44nw4r3snd6detail10PlayerHeapFv(int* p);
