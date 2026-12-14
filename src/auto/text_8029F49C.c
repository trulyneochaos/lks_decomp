// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
#include <stdio.h>
static inline int ptr_check1(void *p) {
    if (((unsigned int)p & 0xFFFFFF00) == 0x80000000) return 0;
    if (((unsigned int)p & 0xFFFFFE00) == 0x7F000000) return 1;
    if (((unsigned int)p & 0xFFFFFFE0) == 0x70000000) return 1;
    if (((unsigned int)p & 0xFFFFC000) == 0x40000000) return 1;
    if (((unsigned int)p & 0xFFFFFE00) == 0x3F000000) return 1;
    if (((unsigned int)p & 0xFFFFFFE0) == 0x30000000) return 1;
    if (((unsigned int)p & 0xFFFFC000) == 0x20000000) return 1;
    return 2;
}

int fn_8029F49C(void *p) {
    char buf[0x18];
    int ok, a, b, c, d;

    ok = 1;
    a = 1;
    b = 1;
    c = 1;
    d = 1;
    if (((unsigned int)p & 0xFFFFFF00) == 0x80000000) {
        goto out3;
    }
    if (((unsigned int)p & 0xFFFFFE00) != 0x7F000000) {
        a = 0;
    }
    if (a) {
        if (((unsigned int)p & 0xFFFFFFE0) != 0x70000000) {
            b = 0;
        }
    }
    if (b) {
        if (((unsigned int)p & 0xFFFFC000) != 0x40000000) {
            c = 0;
        }
    }
    if (c) {
        if (((unsigned int)p & 0xFFFFFE00) != 0x3F000000) {
            d = 0;
        }
    }
    if (d) {
        if (((unsigned int)p & 0xFFFFFFE0) != 0x30000000) {
            ok = 0;
        }
    }
    if (ok) {
        if (((unsigned int)p & 0xFFFFC000) == 0x20000000) {
            goto final;
        }
    }
out3:
    sprintf(buf, "NW4R:Pointer Error\nthis(=%p) is not valid pointer.", p);
    Panic__Q24nw4r2dbFPCciPCce("TextWriterBase.h", 0x90, buf);
final:
    return *(int *)((char *)p + 0x5c);
}
