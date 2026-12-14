// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
// tweak

extern void Panic__Q24nw4r2dbFPCciPCce(const char* file, int line, const char* msg);
extern int fn_80337C4C(int* out, int arg, int unused);

static inline void *NW4RCheck(void *p, int align) {
    if (((unsigned int)p & (align - 1)) != 0) {
        if (align == 0x20) {
            Panic__Q24nw4r2dbFPCciPCce("g3d_resmat_ac.h", 0xf3, "NW4R:Failed assertion !((u32)p & 0x1f)");
        } else {
            Panic__Q24nw4r2dbFPCciPCce("g3d_resmat_ac.h", 0xf3, "NW4R:Failed assertion !((u32)p & 0x3)");
        }
    }
    return p;
}
int fn_80317F38(int* self, int* src, int count)
{
    int tmp[2];
    int ok = 0;
    int* p;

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
        if (fn_80337C4C(tmp, count, 0) != 0) {
            ok = 1;
        }
    }
    if (ok) {
        self[0] = (int)src;
        self[1] = count;
        p = (int*)src[0x54];
        self[2] = p ? (int)NW4RCheck(p + count * 0x41, 4) : 0;
        p = (int*)src[0x55];
        self[3] = p ? (int)NW4RCheck(p + count * 0x19, 4) : 0;
        p = (int*)src[0x56];
        self[4] = p ? (int)NW4RCheck(p + count * 0x92, 4) : 0;
        p = (int*)src[0x57];
        self[5] = p ? (int)NW4RCheck(p + count * 0xa, 4) : 0;
        p = (int*)src[0x58];
        self[6] = p ? (int)NW4RCheck(p + count * 2, 4) : 0;
        p = (int*)src[0x59];
        self[7] = p ? (int)NW4RCheck(p + count * 3, 4) : 0;
        p = (int*)src[0x5a];
        self[8] = p ? (int)NW4RCheck(p + count * 8, 0x20) : 0;
        p = (int*)src[0x5b];
        self[9] = p ? (int)NW4RCheck(p + count * 0x20, 0x20) : 0;
        p = (int*)src[0x5c];
        self[10] = p ? (int)NW4RCheck(p + count * 0x10, 0x20) : 0;
        p = (int*)src[0x5d];
        self[11] = p ? (int)NW4RCheck(p + count * 0x28, 0x20) : 0;
        p = (int*)src[0x5e];
        self[12] = p ? (int)NW4RCheck(p + count * 0x80, 0x20) : 0;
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
