// text_8038BC48.cpp: native C++ (text format helper).
typedef unsigned char u8;
typedef unsigned long u32;

extern "C" {
void Panic__Q24nw4r2dbFPCciPCce(const char* file, int line, const char* msg, ...);
extern const char lbl_804B1E04[];
extern const char lbl_804B1DD0[];
}

extern "C" void SetColorMapping__Q34nw4r2ut10CharWriterFQ34nw4r2ut5ColorQ34nw4r2ut5Color(u32 fmt, u8* src, u8* extra) {
    u32 k1 = 1, k2 = 1, k3 = 1, k4 = 1, k5 = 1, k6 = 1, k7 = 1;

    if ((fmt & 0xff000000) == 0x80000000) {
        if ((fmt & 0xfe000000) != 0x80000000) {
            k7 = 0;
        }
        if (k7) {
            if ((fmt & 0xf8000000) != 0x70000000)
                k6 = 0;
        }
        if (k6) {
            if ((fmt & 0x80000000) != 0x40000000)
                k5 = 0;
        }
        if (k5) {
            if ((fmt & 0xfe000000) != 0x3f000000)
                k4 = 0;
        }
        if (k4) {
            if ((fmt & 0xf8000000) != 0x30000000)
                k3 = 0;
        }
        if (k3) {
            if ((fmt & 0xffffc000) != 0x20000000)
                k2 = 0;
        }
        if (k2) {
            k1 = 1;
        }
    } else {
        k1 = 0;
    }

    if (!k1)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804B1E04, 0x58, lbl_804B1DD0, fmt);

    *(u8*)(fmt + 0) = src[0];
    *(u8*)(fmt + 1) = src[1];
    *(u8*)(fmt + 2) = src[2];
    *(u8*)(fmt + 3) = src[3];
    *(u8*)(fmt + 4) = extra[0];
    *(u8*)(fmt + 5) = extra[1];
    *(u8*)(fmt + 6) = extra[2];
    *(u8*)(fmt + 7) = extra[3];
}
