// ut_NandFileStream.cpp: native C++ (nw4r::ut::NandFileStream).
// NandFileStream virtuals and async completion callback.

typedef unsigned long u32;
typedef long s32;

struct NANDCommandBlock;
struct NANDFileInfo;

namespace nw4r { namespace ut {

class IOStream;

class NandFileStream {
public:
    void Close();
    int Read(void* pDst, u32 size);
    int ReadAsync(void* pDst, u32 size,
                  void (*pCallback)(long, IOStream*, void*), void* pCallbackArg);
    int Write(const void* pSrc, u32 size);
    int WriteAsync(const void* pSrc, u32 size,
                   void (*pCallback)(long, IOStream*, void*), void* pCallbackArg);
    void Seek(long offset, u32 origin);
    int GetSize() const;
    int Tell() const;

    static void NandAsyncCallback_(s32 result, NANDCommandBlock* pBlock);
};

}} // namespace nw4r::ut

class DtorV { public: virtual void v0(); virtual void v1(); virtual void v2(); };
class DV80454CD4 { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); };

extern "C" {
void __dl__FPv(void *);
void Seek__Q44nw4r2ut10FileStream12FilePositionFlUl(void*, long, unsigned long);
int NANDOpen(void *p, void *q, int n);
int NANDGetLength(void *p, void *q);
void NANDSeek(void* p, int a, int b);
int NANDRead(void* p, int a, int b);
void Skip__Q44nw4r2ut10FileStream12FilePositionFl(void* p, int n);
void NANDClose(char *);
int fn_80454CD4(char *self, int a, int b);
void fn_80454DBC(char*, int, int, int);
extern char lbl_804D6930[];
void Append__Q44nw4r2ut10FileStream12FilePositionFl(void* p, int n);
int NANDReadAsync(void* p, int a, int b, void *c, void *d);
int NANDWriteAsync(void* p, int a, int b, void *c, void *d);
int NANDWrite(void* p, int a, int b);
void Close__Q34nw4r2ut13DvdFileStreamFv(void *p);
}

using namespace nw4r::ut;

// nw4r::ut::NandFileStream::NandAsyncCallback_(long, NANDCommandBlock*)
void NandFileStream::NandAsyncCallback_(s32 a, NANDCommandBlock* b)
{
    char* p = *(char**)((char*)b + 0x148);
    void (*fn)(int, char*, int);
    p[0x16a] = 0;
    *(int*)(p + 0x8) = a;
    fn = *(void (**)(int, char*, int))(p + 0xc);
    if (fn != 0) {
        fn(a, p, *(int*)(p + 0x10));
    }
}

extern "C" char* fn_80454B7C(char* p, int a, int b)
{
    *(int*)(p + 0x14) = 0;
    *(char**)(p + 0x0) = lbl_804D6930;
    *(int*)(p + 0x18) = 0;
    p[0x168] = 0;
    p[0x169] = 0;
    p[0x16b] = 0;
    p[0x16c] = 0;
    p[0x4] = 0;
    p[0x16a] = 0;
    *(int*)(p + 0xc) = 0;
    *(int*)(p + 0x10) = 0;
    *(int*)(p + 0x8) = 0;
    *(char**)(p + 0x164) = p;
    fn_80454CD4(p, a, b);
    return p;
}

extern "C" char* fn_80454BEC(char* p, int a, int b, int c)
{
    *(int*)(p + 0x14) = 0;
    *(char**)(p + 0x0) = lbl_804D6930;
    *(int*)(p + 0x18) = 0;
    p[0x168] = 0;
    p[0x169] = 0;
    p[0x16b] = 0;
    p[0x16c] = 0;
    p[0x4] = 0;
    p[0x16a] = 0;
    *(int*)(p + 0xc) = 0;
    *(int*)(p + 0x10) = 0;
    *(int*)(p + 0x8) = 0;
    *(char**)(p + 0x164) = p;
    fn_80454DBC(p, a, b, c);
    return p;
}

// nw4r::ut::NandFileStream::~NandFileStream()
extern "C" DtorV *dtor_80454C5C(DtorV *self, int flag)
{
    if (self != 0) {
        *(char **)self = lbl_804D6930;
        if (*((unsigned char *)self + 0x16b) != 0) {
            self->v2();
        }
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}

// nw4r::ut::NandFileStream::Close()
void NandFileStream::Close() {
    char *p = (char *)this;
    if (*(unsigned char *)(p + 0x16c) != 0 && *(unsigned char *)(p + 4) != 0) {
        NANDClose(p + 0xd8);
        *(unsigned char *)(p + 4) = 0;
    }
}

// nw4r::ut::NandFileStream::Read(void*, unsigned long)
int NandFileStream::Read(void* a, unsigned long b)
{
    char* self = (char*)this;
    int r;
    NANDSeek(self + 0xd8, *(int*)(self + 0x18), 0);
    r = NANDRead(self + 0xd8, (int)a, (int)b);
    if (r > 0) {
        Skip__Q44nw4r2ut10FileStream12FilePositionFl(self + 0x14, r);
    }
    return r;
}

// nw4r::ut::NandFileStream::ReadAsync(void*, unsigned long, void (*)(long, nw4r::ut::IOStream*, void*), void*)
int NandFileStream::ReadAsync(void* a, unsigned long b,
                              void (*c)(long, IOStream*, void*), void* d)
{
    char *p = (char *)this;
    int ok;
    *(void**)(p + 0xc) = (void*)c;
    *(void**)(p + 0x10) = d;
    p[0x16a] = 1;
    NANDSeek(p + 0xd8, *(int*)(p + 0x18), 0);
    ok = NANDReadAsync(p + 0xd8, (int)a, (int)b, (void*)NandAsyncCallback_, p + 0x1c) == 0;
    if (ok) {
        Skip__Q44nw4r2ut10FileStream12FilePositionFl(p + 0x14, (int)b);
    } else {
        p[0x16a] = 0;
    }
    return ok;
}

// nw4r::ut::NandFileStream::Write(const void*, unsigned long)
int NandFileStream::Write(const void* a, unsigned long b)
{
    char* self = (char*)this;
    int r;
    NANDSeek(self + 0xd8, *(int*)(self + 0x18), 0);
    r = NANDWrite(self + 0xd8, (int)a, (int)b);
    if (r > 0) {
        Append__Q44nw4r2ut10FileStream12FilePositionFl(self + 0x14, r);
    }
    return r;
}

// nw4r::ut::NandFileStream::WriteAsync(const void*, unsigned long, void (*)(long, nw4r::ut::IOStream*, void*), void*)
int NandFileStream::WriteAsync(const void* a, unsigned long b,
                               void (*c)(long, IOStream*, void*), void* d)
{
    char *p = (char *)this;
    int r;
    *(void**)(p + 0xc) = (void*)c;
    *(void**)(p + 0x10) = d;
    p[0x16a] = 1;
    NANDSeek(p + 0xd8, *(int*)(p + 0x18), 0);
    r = NANDWriteAsync(p + 0xd8, (int)a, (int)b, (void*)NandAsyncCallback_, p + 0x1c);
    if (r == 0) {
        Append__Q44nw4r2ut10FileStream12FilePositionFl(p + 0x14, (int)b);
    } else {
        p[0x16a] = 0;
    }
    return r == 0;
}

// nw4r::ut::NandFileStream::Seek(long, unsigned long)
void NandFileStream::Seek(long offset, unsigned long origin)
{
    char *obj = (char *)this;
    Seek__Q44nw4r2ut10FileStream12FilePositionFlUl(obj + 0x14, offset, origin);
}

// nw4r::ut::NandFileStream::GetSize() const
int NandFileStream::GetSize() const
{
    return *(int*)((char*)this + 0x14);
}

// nw4r::ut::NandFileStream::Tell() const
int NandFileStream::Tell() const
{
    return *(int*)((char*)this + 0x18);
}
