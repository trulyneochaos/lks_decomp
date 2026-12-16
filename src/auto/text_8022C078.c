// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_80497630[];
extern char lbl_80497663[];

static inline int nw4r_ptr_ok1(u32 p)
{
    int ok = 1;
    if ((p & 0xFF000000) == 0x80000000) ok = 0;
    if (ok && (p & 0xFF800000) == 0x81000000) ok = 0;
    if (ok && (p & 0xF8000000) == 0x90000000) ok = 0;
    if (ok && (p & 0xFF000000) == 0xC0000000) ok = 0;
    if (ok && (p & 0xFF800000) == 0xC1000000) ok = 0;
    if (ok && (p & 0xF8000000) == 0xD0000000) ok = 0;
    if (ok && (p & 0xFFFFC000) == 0xE0000000) ok = 0;
    if (!ok) Panic__Q24nw4r2dbFPCciPCce(lbl_80497663, 0x67, lbl_80497630, p);
    return ok;
}
