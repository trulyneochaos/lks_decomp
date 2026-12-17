// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec;

static inline int nw4rDbCheckPtr(const void *ptr)
{
    unsigned int v = (unsigned int)ptr;
    if ((v & 0xff000000u) == 0x80000000u) return 1;
    if ((v & 0xff800000u) == 0x7f000000u) return 1;
    if ((v & 0xf8000000u) == 0x70000000u) return 1;
    if ((v & 0xff000000u) == 0x40000000u) return 1;
    if ((v & 0xff800000u) == 0x3f000000u) return 1;
    if ((v & 0xf8000000u) == 0x30000000u) return 1;
    if ((v & 0xffffc000u) == 0x20000000u) return 1;
    return 0;
}

#define NW4R_DB_ASSERT(ptr, line, msg) \
    do { if (!nw4rDbCheckPtr(ptr)) Panic__Q24nw4r2dbFPCciPCce(lbl_80490014, (line), lbl_80490014 + (msg), (ptr)); } while (0)
