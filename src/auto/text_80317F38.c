// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char* file, int line, const char* msg);
extern int fn_80337C4C(int* out, int arg, int unused);

static inline void *NW4RCheck(void *p, int align) {
    if (((unsigned int)p & (align - 1)) != 0) {
        if (align == 0x20) {
            Panic__Q24nw4r2dbFPCciPCce("e", 0x0, "NW4R:Failed assertion !((u32)p & 0x1f)");
        } else {
            Panic__Q24nw4r2dbFPCciPCce("e", 0x0, "NW4R:Failed assertion !((u32)p & 0x3)");
        }
    }
    return p;
}
int fn_80317F38(int* self, int* src, int count)
{
    int tmp[2];
    int ok = 0;

    self[2] = 0;
    self[3] = 0;
    self[4] = 0;
    self[5] = 0;
    self[6] = 0;
    self[7] = 0;
    self[8] = 0;
    self[9] = 0;
    self[10] = 0;
    self[11] = 0;
    self[12] = 0;
    if (src != 0) {
        tmp[0] = src[0x3b];
        ok = fn_80337C4C(tmp, count, 0);
        if (ok != 0) {
            ok = 1;
        }
    }
    if (ok != 0) {
        self[0] = (int)src;
        self[1] = count;
        self[2] = src[0x54] ? src[0x54] + count * 0x104 : 0;
        self[3] = src[0x55] ? src[0x55] + count * 0x64 : 0;
        self[4] = src[0x56] ? src[0x56] + count * 0x248 : 0;
        self[5] = src[0x57] ? src[0x57] + count * 0x28 : 0;
        self[6] = src[0x58] ? src[0x58] + count * 8 : 0;
        self[7] = src[0x59] ? src[0x59] + count * 0xc : 0;
        self[8] = src[0x5a] ? src[0x5a] + (count << 5) : 0;
        self[9] = src[0x5b] ? src[0x5b] + (count << 7) : 0;
        self[10] = src[0x5c] ? src[0x5c] + (count << 6) : 0;
        self[11] = src[0x5d] ? src[0x5d] + count * 0xa0 : 0;
        self[12] = src[0x5e] ? src[0x5e] + (count << 9) : 0;
    } else {
        self[0] = 0;
        self[1] = count;
        self[2] = 0;
        self[3] = 0;
        self[4] = 0;
        self[5] = 0;
        self[6] = 0;
        self[7] = 0;
        self[8] = 0;
        self[9] = 0;
        self[10] = 0;
        self[11] = 0;
        self[12] = 0;
    }
    return (int)self;
}
