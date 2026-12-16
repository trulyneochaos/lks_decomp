// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8048869B[];
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void fn_8032B0CC(void *, void *, int, float);

typedef unsigned int u32;
typedef unsigned short u16;

typedef struct {
    char pad[0x10];
    u32 count;
    u16 *entries;
    float f18;
    char pad2[0x10];
    char *table;
} Data;

static inline int isValidPtr(void *p) {
    unsigned addr = (unsigned)p;
    int v = 1;
    if (!((addr & 0xff000000) == 0x80000000)) {
        if (!((addr & 0xff800000) == 0x81000000)) v = 0;
    }
    if (!v) {
        if ((addr & 0xf8000000) == 0x90000000) v = 1;
    }
    if (!v) {
        if ((addr & 0xff000000) == 0xc0000000) v = 1;
    }
    if (!v) {
        if ((addr & 0xff800000) == 0xc1000000) v = 1;
    }
    if (!v) {
        if ((addr & 0xf8000000) == 0xd0000000) v = 1;
    }
    if (!v) {
        if ((addr & 0xffffc000) == 0xe0000000) v = 1;
    }
    return v;
}
