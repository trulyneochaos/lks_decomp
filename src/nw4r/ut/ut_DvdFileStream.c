// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class V454418 { public: virtual void v0(); virtual void v1(); virtual void v2(); };
#pragma cplusplus reset
extern void Seek__Q44nw4r2ut10FileStream12FilePositionFlUl();
extern void Skip__Q44nw4r2ut10FileStream12FilePositionFl();
extern int DVDReadPrio();
extern int DVDReadAsyncPrio();
extern void DVDCancel();
extern int DVDFastOpen();
extern char __vt__Q34nw4r2ut13DvdFileStream[];
// nw4r::ut::DvdFileStream::DvdAsyncCallback_(long, DVDFileInfo*)
void DvdAsyncCallback___Q34nw4r2ut13DvdFileStreamFlP11DVDFileInfo(int a, char *b)
{
    char *p = *(char **)(b + 0x3c);
    void (*fn)(int, char *, int);
    p[0x6c] = 0;
    *(int *)(p + 8) = a;
    fn = *(void (**)(int, char *, int))(p + 0xc);
    if (fn != 0) {
        fn(a, p, *(int *)(p + 0x10));
    }
}

// nw4r::ut::DvdFileStream::DvdCBAsyncCallback_(long, DVDCommandBlock*)
void DvdCBAsyncCallback___Q34nw4r2ut13DvdFileStreamFlP15DVDCommandBlock(int a, char *b)
{
    char *p = *(char **)(b + 0x3c);
    void (*fn)(int, char *, int);
    p[0x24] = 0;
    fn = *(void (**)(int, char *, int))(p + 0x1c);
    if (fn != 0) {
        fn(a, p, *(int *)(p + 0x20));
    }
}

// nw4r::ut::DvdFileStream::DvdFileStream(long)
char *__ct__Q34nw4r2ut13DvdFileStreamFl(char *p, int a)
{
    int ok;
    p[0x6c] = 0;
    *(char **)p = __vt__Q34nw4r2ut13DvdFileStream;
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
    return p;
}

#pragma cplusplus on
extern "C" void __dl__FPv(void *);
// nw4r::ut::DvdFileStream::~DvdFileStream()
extern "C" char *__dt__Q34nw4r2ut13DvdFileStreamFv(char *self, int flag)
{
  if (self != 0)
  {
    *((char **) self) = __vt__Q34nw4r2ut13DvdFileStream;
    if ((self[0x6d] & 0xFFu) != 0)
    {
      ((V454418 *) self)->v2();
    }
    if (flag > 0)
    {
      __dl__FPv(self);
    }
  }
  return self;
}
#pragma cplusplus reset

extern void DVDClose(char *);
extern unsigned int DVDCancelAsync(char *, void (*)(int, char *));
// nw4r::ut::DvdFileStream::Close()
void Close__Q34nw4r2ut13DvdFileStreamFv(char *p)
{
    if (*(unsigned char *)(p + 0x6e) != 0 && *(unsigned char *)(p + 4) != 0) {
        DVDClose(p + 0x28);
        *(unsigned char *)(p + 4) = 0;
    }
}

// nw4r::ut::DvdFileStream::Read(void*, unsigned long)
int Read__Q34nw4r2ut13DvdFileStreamFPvUl(char *p, int x, unsigned int size)
{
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
int ReadAsync__Q34nw4r2ut13DvdFileStreamFPvUlPFlPQ34nw4r2ut8IOStreamPv_vPv(char *p, int x, unsigned int size, int c, int d)
{
    unsigned int a = *(unsigned int *)(p + 0x14);
    unsigned int b = *(unsigned int *)(p + 0x18);
    int r;
    int res;
    if (((b + size + 0x1f) & ~0x1f) > ((a + 0x1f) & ~0x1f)) {
        size = (a - b + 0x1f) & ~0x1f;
    }
    *(int *)(p + 0xc) = c;
    *(int *)(p + 0x10) = d;
    p[0x6c] = 1;
    r = DVDReadAsyncPrio(p + 0x28, x, size, b, DvdAsyncCallback___Q34nw4r2ut13DvdFileStreamFlP11DVDFileInfo, *(int *)(p + 0x68)) != 0;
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
int Peek__Q34nw4r2ut13DvdFileStreamFPvUl(char *p, int x, unsigned int size)
{
    unsigned int b = *(unsigned int *)(p + 0x18);
    unsigned int a = *(unsigned int *)(p + 0x14);
    if (((b + size + 0x1f) & ~0x1f) > ((a + 0x1f) & ~0x1f)) {
        size = (a - b + 0x1f) & ~0x1f;
    }
    return DVDReadPrio(p + 0x28, x, size, b, *(int *)(p + 0x68), a);
}

// nw4r::ut::DvdFileStream::PeekAsync(void*, unsigned long, void (*)(long, nw4r::ut::IOStream*, void*), void*)
int PeekAsync__Q34nw4r2ut13DvdFileStreamFPvUlPFlPQ34nw4r2ut8IOStreamPv_vPv(char *p, int x, unsigned int size, int c, int d)
{
    unsigned int a = *(unsigned int *)(p + 0x14);
    unsigned int b = *(unsigned int *)(p + 0x18);
    *(int *)(p + 0xc) = c;
    *(int *)(p + 0x10) = d;
    p[0x6c] = 1;
    if (((b + size + 0x1f) & ~0x1f) > ((a + 0x1f) & ~0x1f)) {
        size = (a - b + 0x1f) & ~0x1f;
    }
    return DVDReadAsyncPrio(p + 0x28, x, size, b, DvdAsyncCallback___Q34nw4r2ut13DvdFileStreamFlP11DVDFileInfo, *(int *)(p + 0x68)) != 0;
}

// nw4r::ut::DvdFileStream::Seek(long, unsigned long)
void Seek__Q34nw4r2ut13DvdFileStreamFlUl(char *obj)
{
    Seek__Q44nw4r2ut10FileStream12FilePositionFlUl(obj + 0x14);
}

// nw4r::ut::DvdFileStream::Cancel()
void Cancel__Q34nw4r2ut13DvdFileStreamFv(char *p)
{
    DVDCancel(p + 0x28);
}

// nw4r::ut::DvdFileStream::CancelAsync(void (*)(long, nw4r::ut::IOStream*, void*), void*)
unsigned int CancelAsync__Q34nw4r2ut13DvdFileStreamFPFlPQ34nw4r2ut8IOStreamPv_vPv(char *p, int a, int b)
{
    unsigned int r;
    *(int *)(p + 0x1c) = a;
    *(int *)(p + 0x20) = b;
    r = DVDCancelAsync(p + 0x28, DvdCBAsyncCallback___Q34nw4r2ut13DvdFileStreamFlP15DVDCommandBlock);
    if (r != 0) {
        p[0x24] = 1;
    }
    return (-r | r) >> 31;
}

// nw4r::ut::DvdFileStream::CanCancel() const
int CanCancel__Q34nw4r2ut13DvdFileStreamCFv(void)
{
    return 0x1;
}

// nw4r::ut::DvdFileStream::GetSize() const
int GetSize__Q34nw4r2ut13DvdFileStreamCFv(void* p) {
    return *(int*)((char*)p + 0x14);
}

// nw4r::ut::DvdFileStream::Tell() const
int Tell__Q34nw4r2ut13DvdFileStreamCFv(char* p) {
    return *(int*)(p + 0x18);
}

extern int typeInfo__Q34nw4r2ut13DvdFileStream;
// nw4r::ut::DvdFileStream::GetRuntimeTypeInfo() const
void* GetRuntimeTypeInfo__Q34nw4r2ut13DvdFileStreamCFv(void) {
    return &typeInfo__Q34nw4r2ut13DvdFileStream;
}

