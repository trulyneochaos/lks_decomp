// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class DtorV { public: virtual void v0(); virtual void v1(); virtual void v2(); };
extern "C" void __dl__FPv(void *);
#pragma cplusplus reset
extern void Seek__Q44nw4r2ut10FileStream12FilePositionFlUl();
extern int NANDOpen(void *p, void *q, int n);
extern int NANDGetLength(void *p, void *q);
#pragma cplusplus on
class DV80454CD4 { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); };
#pragma cplusplus reset
extern void NANDSeek(void* p, int a, int b);
extern int NANDRead(void* p, int a, int b);
extern void Skip__Q44nw4r2ut10FileStream12FilePositionFl(void* p, int n);
void NANDClose(char *);
extern int fn_80454CD4(char *self, int a, int b);
extern void fn_80454DBC();
extern char lbl_804D6930[];
typedef void (*CbFn)(int, char*, int);
// nw4r::ut::NandFileStream::NandAsyncCallback_(long, NANDCommandBlock*)
void NandAsyncCallback___Q34nw4r2ut14NandFileStreamFlP16NANDCommandBlock(int a, char* b)
{
    char* p = *(char**)(b + 0x148);
    CbFn fn;
    p[0x16a] = 0;
    *(int*)(p + 0x8) = a;
    fn = *(CbFn*)(p + 0xc);
    if (fn != 0) {
        fn(a, p, *(int*)(p + 0x10));
    }
}

char* fn_80454B7C(char* p, int a, int b)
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

extern void NANDSeek(void* p, int a, int b);
extern int NANDRead(void* p, int a, int b);
extern void Skip__Q44nw4r2ut10FileStream12FilePositionFl(void* p, int n);
char* fn_80454BEC(char* p, int a, int b, int c)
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

#pragma cplusplus on
extern "C" DtorV *dtor_80454C5C(DtorV *self, int flag) {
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
#pragma cplusplus reset

void NANDClose(char *);
// nw4r::ut::NandFileStream::Close()
void Close__Q34nw4r2ut14NandFileStreamFv(char *p) {
    if (*(unsigned char *)(p + 0x16c) != 0 && *(unsigned char *)(p + 4) != 0) {
        NANDClose(p + 0xd8);
        *(unsigned char *)(p + 4) = 0;
    }
}

// nw4r::ut::NandFileStream::Read(void*, unsigned long)
int Read__Q34nw4r2ut14NandFileStreamFPvUl(char* self, int a, int b)
{
    int r;
    NANDSeek(self + 0xd8, *(int*)(self + 0x18), 0);
    r = NANDRead(self + 0xd8, a, b);
    if (r > 0) {
        Skip__Q44nw4r2ut10FileStream12FilePositionFl(self + 0x14, r);
    }
    return r;
}

extern int NANDReadAsync(void* p, int a, int b, void *c, void *d);
extern int NANDWriteAsync(void* p, int a, int b, void *c, void *d);
// nw4r::ut::NandFileStream::ReadAsync(void*, unsigned long, void (*)(long, nw4r::ut::IOStream*, void*), void*)
int ReadAsync__Q34nw4r2ut14NandFileStreamFPvUlPFlPQ34nw4r2ut8IOStreamPv_vPv(char *p, int a, int b, int c, int d)
{
    int ok;
    *(int*)(p + 0xc) = c;
    *(int*)(p + 0x10) = d;
    p[0x16a] = 1;
    NANDSeek(p + 0xd8, *(int*)(p + 0x18), 0);
    ok = NANDReadAsync(p + 0xd8, a, b, (void*)NandAsyncCallback___Q34nw4r2ut14NandFileStreamFlP16NANDCommandBlock, p + 0x1c) == 0;
    if (ok) {
        Skip__Q44nw4r2ut10FileStream12FilePositionFl(p + 0x14, b);
    } else {
        p[0x16a] = 0;
    }
    return ok;
}

extern int NANDWrite(void* p, int a, int b);
extern void Append__Q44nw4r2ut10FileStream12FilePositionFl(void* p, int n);
// nw4r::ut::NandFileStream::Write(const void*, unsigned long)
int Write__Q34nw4r2ut14NandFileStreamFPCvUl(char* self, int a, int b)
{
    int r;
    NANDSeek(self + 0xd8, *(int*)(self + 0x18), 0);
    r = NANDWrite(self + 0xd8, a, b);
    if (r > 0) {
        Append__Q44nw4r2ut10FileStream12FilePositionFl(self + 0x14, r);
    }
    return r;
}

// nw4r::ut::NandFileStream::WriteAsync(const void*, unsigned long, void (*)(long, nw4r::ut::IOStream*, void*), void*)
int WriteAsync__Q34nw4r2ut14NandFileStreamFPCvUlPFlPQ34nw4r2ut8IOStreamPv_vPv(char *p, int a, int b, int c, int d)
{
    int r;
    *(int*)(p + 0xc) = c;
    *(int*)(p + 0x10) = d;
    p[0x16a] = 1;
    NANDSeek(p + 0xd8, *(int*)(p + 0x18), 0);
    r = NANDWriteAsync(p + 0xd8, a, b, (void*)NandAsyncCallback___Q34nw4r2ut14NandFileStreamFlP16NANDCommandBlock, p + 0x1c);
    if (r == 0) {
        Append__Q44nw4r2ut10FileStream12FilePositionFl(p + 0x14, b);
    } else {
        p[0x16a] = 0;
    }
    return r == 0;
}

// nw4r::ut::NandFileStream::Seek(long, unsigned long)
void Seek__Q34nw4r2ut14NandFileStreamFlUl(char *obj)
{
    Seek__Q44nw4r2ut10FileStream12FilePositionFlUl(obj + 0x14);
}

// nw4r::ut::NandFileStream::GetSize() const
int GetSize__Q34nw4r2ut14NandFileStreamCFv(void* p) {
    return *(int*)((char*)p + 0x14);
}

// nw4r::ut::NandFileStream::Tell() const
int Tell__Q34nw4r2ut14NandFileStreamCFv(char* p) {
    return *(int*)(p + 0x18);
}

