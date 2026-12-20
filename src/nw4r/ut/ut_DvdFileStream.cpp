// ut_DvdFileStream.cpp: native C++ (nw4r::ut::DvdFileStream).
// DvdFileStream virtuals and async completion callbacks.

typedef unsigned long u32;
typedef long s32;
typedef unsigned long ulong;

struct DVDFileInfo;
struct DVDCommandBlock;

namespace nw4r { namespace ut {

class IOStream;

class DvdFileStream {
public:
    DvdFileStream(long entrynum);
    virtual void* GetRuntimeTypeInfo() const;
    virtual ~DvdFileStream();
    virtual void Close();
    virtual int Read(void* pDst, u32 size);
    virtual int ReadAsync(void* pDst, u32 size,
                  void (*pCallback)(long, IOStream*, void*), void* pCallbackArg);
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual int CanCancel() const;
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual int GetSize() const;
    virtual void Seek(long offset, u32 origin);
    virtual void Cancel();
    virtual unsigned int CancelAsync(void (*pCallback)(long, IOStream*, void*), void* pCallbackArg);
    virtual void v50();
    virtual void v54();
    virtual int Tell() const;
    virtual int Peek(void* pDst, u32 size);
    virtual int PeekAsync(void* pDst, u32 size,
                  void (*pCallback)(long, IOStream*, void*), void* pCallbackArg);

    static void DvdAsyncCallback_(s32 result, DVDFileInfo* pInfo);
    static void DvdCBAsyncCallback_(s32 result, DVDCommandBlock* pBlock);
};

void DvdFileStream::v1C() {}
void DvdFileStream::v20() {}
void DvdFileStream::v24() {}
void DvdFileStream::v2C() {}
void DvdFileStream::v30() {}
void DvdFileStream::v34() {}
void DvdFileStream::v38() {}
void DvdFileStream::v3C() {}
void DvdFileStream::v50() {}
void DvdFileStream::v54() {}

}} // namespace nw4r::ut

class V454418 { public: virtual void v0(); virtual void v1(); virtual void v2(); };

extern "C" {

void Seek__Q44nw4r2ut10FileStream12FilePositionFlUl(void*, long, unsigned long);
void Skip__Q44nw4r2ut10FileStream12FilePositionFl(void*, long);
int DVDReadPrio(void*, void*, unsigned int, unsigned int, int, unsigned int);
int DVDReadAsyncPrio(void*, void*, unsigned int, unsigned int, void (*)(long, DVDFileInfo*), int);
void DVDCancel(void*);
int DVDFastOpen(long, void*);
void DVDClose(void*);
unsigned int DVDCancelAsync(void*, void (*)(long, DVDCommandBlock*));
extern int typeInfo__Q34nw4r2ut13DvdFileStream;

}

using namespace nw4r::ut;

// nw4r::ut::DvdFileStream::DvdAsyncCallback_(long, DVDFileInfo*)
void DvdFileStream::DvdAsyncCallback_(s32 a, DVDFileInfo* b)
{
    char *p = *(char **)((char *)b + 0x3c);
    void (*fn)(int, char *, int);
    p[0x6c] = 0;
    *(int *)(p + 8) = a;
    fn = *(void (**)(int, char *, int))(p + 0xc);
    if (fn != 0) {
        fn(a, p, *(int *)(p + 0x10));
    }
}

// nw4r::ut::DvdFileStream::DvdCBAsyncCallback_(long, DVDCommandBlock*)
void DvdFileStream::DvdCBAsyncCallback_(s32 a, DVDCommandBlock* b)
{
    char *p = *(char **)((char *)b + 0x3c);
    void (*fn)(int, char *, int);
    p[0x24] = 0;
    fn = *(void (**)(int, char *, int))(p + 0x1c);
    if (fn != 0) {
        fn(a, p, *(int *)(p + 0x20));
    }
}

// nw4r::ut::DvdFileStream::DvdFileStream(long)
DvdFileStream::DvdFileStream(long a)
{
    char *p = (char *)this;
    int ok;
    p[0x6c] = 0;
    *(int *)(p + 0x14) = 0;
    *(int *)(p + 0x18) = 0;
    p[0x6d] = 0;
    p[0x6e] = 0;
    p[4] = 0;
    *(int *)(p + 0x68) = 2;
    *(int *)(p + 0xc) = 0;
    *(int *)(p + 0x10) = 0;
    *(int *)(p + 8) = 0;
    *(int *)(p + 0x1c) = 0;
    p[0x24] = 0;
    *(int *)(p + 0x20) = 0;
    *(char **)(p + 0x64) = p;
    ok = DVDFastOpen(a, p + 0x28);
    if (ok) {
        char *q = p + 0x14;
        int v = *(int *)(p + 0x5c);
        *(int *)q = v;
        Seek__Q44nw4r2ut10FileStream12FilePositionFlUl(q, 0, 0);
        p[0x6d] = 1;
        p[0x6e] = 1;
        p[4] = 1;
    }
}

// nw4r::ut::DvdFileStream::~DvdFileStream()
DvdFileStream::~DvdFileStream()
{
    char *self = (char *)this;
    if ((self[0x6d] & 0xFFu) != 0)
    {
        ((V454418 *) self)->v2();
    }
}

// nw4r::ut::DvdFileStream::Close()
void DvdFileStream::Close()
{
    char *p = (char *)this;
    if (*(unsigned char *)(p + 0x6e) != 0 && *(unsigned char *)(p + 4) != 0) {
        DVDClose(p + 0x28);
        *(unsigned char *)(p + 4) = 0;
    }
}

// nw4r::ut::DvdFileStream::Read(void*, unsigned long)
int DvdFileStream::Read(void* x, unsigned long size)
{
    char *p = (char *)this;
    unsigned int b = *(unsigned int *)(p + 0x18);
    unsigned int a = *(unsigned int *)(p + 0x14);
    int r;
    if (((b + size + 0x1f) & ~0x1f) > ((a + 0x1f) & ~0x1f)) {
        size = (a - b + 0x1f) & ~0x1f;
    }
    r = DVDReadPrio(p + 0x28, x, size, b, *(int *)(p + 0x68), a);
    if (r > 0) {
        Skip__Q44nw4r2ut10FileStream12FilePositionFl(p + 0x14, r);
    }
    return r;
}

// nw4r::ut::DvdFileStream::ReadAsync(void*, unsigned long, void (*)(long, nw4r::ut::IOStream*, void*), void*)
int DvdFileStream::ReadAsync(void* x, unsigned long size,
                             void (*c)(long, IOStream*, void*), void* d)
{
    char *p = (char *)this;
    unsigned int a = *(unsigned int *)(p + 0x14);
    unsigned int b = *(unsigned int *)(p + 0x18);
    int r;
    int res;
    if (((b + size + 0x1f) & ~0x1f) > ((a + 0x1f) & ~0x1f)) {
        size = (a - b + 0x1f) & ~0x1f;
    }
    *(void **)(p + 0xc) = (void *)c;
    *(void **)(p + 0x10) = d;
    p[0x6c] = 1;
    r = DVDReadAsyncPrio(p + 0x28, x, size, b, DvdAsyncCallback_, *(int *)(p + 0x68)) != 0;
    if (r != 0) {
        Skip__Q44nw4r2ut10FileStream12FilePositionFl(p + 0x14, size);
        res = r;
    } else {
        p[0x6c] = 0;
        res = r;
    }
    return res;
}

// nw4r::ut::DvdFileStream::Peek(void*, unsigned long)
int DvdFileStream::Peek(void* x, unsigned long size)
{
    char *p = (char *)this;
    unsigned int b = *(unsigned int *)(p + 0x18);
    unsigned int a = *(unsigned int *)(p + 0x14);
    if (((b + size + 0x1f) & ~0x1f) > ((a + 0x1f) & ~0x1f)) {
        size = (a - b + 0x1f) & ~0x1f;
    }
    return DVDReadPrio(p + 0x28, x, size, b, *(int *)(p + 0x68), a);
}

// nw4r::ut::DvdFileStream::PeekAsync(void*, unsigned long, void (*)(long, nw4r::ut::IOStream*, void*), void*)
int DvdFileStream::PeekAsync(void* x, unsigned long size,
                             void (*c)(long, IOStream*, void*), void* d)
{
    char *p = (char *)this;
    unsigned int a = *(unsigned int *)(p + 0x14);
    unsigned int b = *(unsigned int *)(p + 0x18);
    *(void **)(p + 0xc) = (void *)c;
    *(void **)(p + 0x10) = d;
    p[0x6c] = 1;
    if (((b + size + 0x1f) & ~0x1f) > ((a + 0x1f) & ~0x1f)) {
        size = (a - b + 0x1f) & ~0x1f;
    }
    return DVDReadAsyncPrio(p + 0x28, x, size, b, DvdAsyncCallback_, *(int *)(p + 0x68)) != 0;
}

// nw4r::ut::DvdFileStream::Seek(long, unsigned long)
void DvdFileStream::Seek(long offset, unsigned long origin)
{
    char *obj = (char *)this;
    Seek__Q44nw4r2ut10FileStream12FilePositionFlUl(obj + 0x14, offset, origin);
}

// nw4r::ut::DvdFileStream::Cancel()
void DvdFileStream::Cancel()
{
    char *p = (char *)this;
    DVDCancel(p + 0x28);
}

// nw4r::ut::DvdFileStream::CancelAsync(void (*)(long, nw4r::ut::IOStream*, void*), void*)
unsigned int DvdFileStream::CancelAsync(void (*a)(long, IOStream*, void*), void* b)
{
    char *p = (char *)this;
    unsigned int r;
    *(void **)(p + 0x1c) = (void *)a;
    *(void **)(p + 0x20) = b;
    r = DVDCancelAsync(p + 0x28, DvdCBAsyncCallback_);
    if (r != 0) {
        p[0x24] = 1;
    }
    return (-r | r) >> 31;
}

// nw4r::ut::DvdFileStream::CanCancel() const
int DvdFileStream::CanCancel() const
{
    return 0x1;
}

// nw4r::ut::DvdFileStream::GetSize() const
int DvdFileStream::GetSize() const
{
    return *(int*)((char*)this + 0x14);
}

// nw4r::ut::DvdFileStream::Tell() const
int DvdFileStream::Tell() const
{
    return *(int*)((char*)this + 0x18);
}

// nw4r::ut::DvdFileStream::GetRuntimeTypeInfo() const
void* DvdFileStream::GetRuntimeTypeInfo() const
{
    return &typeInfo__Q34nw4r2ut13DvdFileStream;
}
