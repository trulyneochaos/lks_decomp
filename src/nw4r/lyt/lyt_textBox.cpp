// lyt_textBox.cpp: native C++ (nw4r::lyt::TextBox).

extern "C" {
extern void* mspAllocator__Q34nw4r3lyt6Layout;
extern void MEMFreeToAllocator(void*, void*);
}

namespace nw4r {
namespace lyt {

class DrawInfo;

class TextBox {
public:
    void FreeStringBuffer();
    void LoadMtx(const DrawInfo& rInfo);
};

// nw4r::lyt::TextBox::FreeStringBuffer()
void TextBox::FreeStringBuffer() {
    void* data = *(void**)((char*)this + 0xd8);

    if (data != 0) {
        if (data != 0)
            MEMFreeToAllocator(mspAllocator__Q34nw4r3lyt6Layout, data);
        *(void**)((char*)this + 0xd8) = 0;
        *(unsigned short*)((char*)this + 0xfc) = 0;
    }
}

}  // namespace lyt
}  // namespace nw4r

extern "C" {
typedef struct {
    char pad[0xD8];
    unsigned short* buf;
    char pad2[0xFC - 0xDC];
    unsigned short len;
    unsigned short unkFE;
} Str;

typedef struct {
    char pad[0xD8];
    unsigned short* buf;
} StrSrc;

unsigned int wcslen(const void*);
void* memcpy(void*, const void*, unsigned long);
extern char lbl_80493414[];
extern void Warning__Q24nw4r2dbFPCciPCce(char*, int, char*, ...);
extern void Panic__Q24nw4r2dbFPCciPCce(char*, int, char*, ...);
}

#pragma use_lmw_stmw on
extern "C" int fn_8038D440(Str* self, const void* src, unsigned short idx, unsigned int count) {
    unsigned short len;
    unsigned int size;
    unsigned int n;
    unsigned short ret;

    count = wcslen(src);
    if ((unsigned int)self->buf == 0) {
        Warning__Q24nw4r2dbFPCciPCce(lbl_80493414, 0x2E1, lbl_80493414 + 0x2FE);
        return 0;
    }
    if (self->len == 0) {
        len = 0;
    } else {
        if (self->len < 2) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_80493414, 0x268, lbl_80493414 + 0x2AC);
        }
        len = (unsigned short)(((unsigned int)self->len >> 1) - 1);
    }
    if (idx >= len) {
        Warning__Q24nw4r2dbFPCciPCce(lbl_80493414, 0x2E9, lbl_80493414 + 0x311);
        return 0;
    }
    size = len - idx;
    n = count;
    if (count > size) {
        n = size;
    }
    if (n < count) {
        Warning__Q24nw4r2dbFPCciPCce(lbl_80493414, 0x2F1, lbl_80493414 + 0x32A, count - n);
    }
    memcpy(self->buf + idx, src, n * 2);
    ret = idx + n;
    self->unkFE = ret;
    self->buf[ret] = 0;
    return (unsigned short)n;
}

extern "C" int fn_8038D580(Str* self, void* src, unsigned short idx, unsigned int count) {
    unsigned short len;
    unsigned int size;
    unsigned int n;
    unsigned short ret;

    if (self->buf == 0) {
        Warning__Q24nw4r2dbFPCciPCce(lbl_80493414, 0x2E1, lbl_80493414 + 0x2FE);
        return 0;
    }
    if (self->len == 0) {
        len = 0;
    } else {
        if (self->len < 2) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_80493414, 0x268, lbl_80493414 + 0x2AC);
        }
        len = (unsigned short)(((unsigned int)self->len >> 1) - 1);
    }
    if (idx >= len) {
        Warning__Q24nw4r2dbFPCciPCce(lbl_80493414, 0x2E9, lbl_80493414 + 0x311);
        return 0;
    }
    size = len - idx;
    n = count;
    if (count > size) {
        n = size;
    }
    if (n < count) {
        Warning__Q24nw4r2dbFPCciPCce(lbl_80493414, 0x2F1, lbl_80493414 + 0x32A, count - n);
    }
    memcpy(self->buf + idx, src, n * 2);
    ret = idx + n;
    self->unkFE = ret;
    self->buf[ret] = 0;
    return (unsigned short)n;
}

extern "C" {
extern void __dl__FPv(void*);
}

namespace nw4r {
namespace ut {

struct Font {
    ~Font();
};

// nw4r::ut::Font::~Font()
Font::~Font() {}

}  // namespace ut
}  // namespace nw4r

extern "C" {
extern void PSMTXConcat(void*, void*, void*);
extern void PSMTXCopy(void*, void*);
extern void GXLoadPosMtxImm(void*, int);
extern void GXSetCurrentMtx(int);
}

namespace nw4r {
namespace lyt {

// nw4r::lyt::TextBox::LoadMtx(const nw4r::lyt::DrawInfo&)
void TextBox::LoadMtx(const DrawInfo& rInfo) {
    struct EntryFlags {
        char pad[0x50];
        unsigned char flag : 1;
    };
    float matrix[3][4];
    void* entry = (void*)&rInfo;
    if (((EntryFlags*)entry)->flag) {
        PSMTXConcat((char*)entry + 4, (char*)this + 0x84, matrix);
    } else {
        PSMTXCopy((char*)this + 0x84, matrix);
    }
    matrix[0][1] = -matrix[0][1];
    matrix[1][1] = -matrix[1][1];
    matrix[2][1] = -matrix[2][1];
    GXLoadPosMtxImm(matrix, 0);
    GXSetCurrentMtx(0);
}

}  // namespace lyt
}  // namespace nw4r
