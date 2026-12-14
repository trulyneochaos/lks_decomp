// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
static inline int is_heap_ptr(void* p)
{
    unsigned int v = (unsigned int)p;
    int ok = 1;
    if ((v & 0xff000000) != 0x80000000) {
        if ((v & 0xff800000) != 0x81000000) ok = 0;
    }
    if (!ok) {
        if ((v & 0xf8000000) != 0x90000000) ok = 0;
    }
    if (!ok) {
        if ((v & 0xff000000) != 0xc0000000) ok = 0;
    }
    if (!ok) {
        if ((v & 0xff800000) != 0xc1000000) ok = 0;
    }
    if (!ok) {
        if ((v & 0xf8000000) != 0xd0000000) ok = 0;
    }
    if (!ok) {
        if ((v & 0xffffc000) != 0xe0000000) ok = 0;
    }
    return ok;
}
#pragma cplusplus reset

void *fn_80497674_test;

#pragma cplusplus on
extern "C" void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
static const char lbl_804976A7[] = "TextWriterBase.h";
static const char lbl_80497674[] = "NW4R:Pointer Error\nthis(=%p) is not valid pointer.";

extern "C" void fn_8019ED18(void* self, float value)
{
    unsigned int v = (unsigned int)self;
    int b5 = 1;
    int b4 = 1;
    int b3 = 1;
    int b2 = 1;
    int b1 = 1;
    int b0 = 1;
    if ((v & 0xff000000) != 0x80000000) {
        if ((v & 0xff800000) != 0x81000000) b0 = 0;
    }
    if (!b0) {
        if ((v & 0xf8000000) != 0x90000000) b1 = 0;
    }
    if (!b1) {
        if ((v & 0xff000000) != 0xc0000000) b2 = 0;
    }
    if (!b2) {
        if ((v & 0xff800000) != 0xc1000000) b3 = 0;
    }
    if (!b3) {
        if ((v & 0xf8000000) != 0xd0000000) b4 = 0;
    }
    if (!b4) {
        if ((v & 0xffffc000) != 0xe0000000) b5 = 0;
    }
    if (!b5) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804976A7, 0x5d, lbl_80497674, self);
    }
    *(float*)((char*)self + 0x54) = value;
}
#pragma cplusplus reset
