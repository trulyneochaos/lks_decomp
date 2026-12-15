#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *mspAllocator__Q34nw4r3lyt6Layout;
extern void MEMFreeToAllocator(void *, void *);
// nw4r::lyt::TextBox::FreeStringBuffer()
void FreeStringBuffer__Q34nw4r3lyt7TextBoxFv(unsigned char *self) {
    void *data = *(void **)(self + 0xd8);

    if (data != 0) {
        if (data != 0)
            MEMFreeToAllocator(mspAllocator__Q34nw4r3lyt6Layout, data);
        *(void **)(self + 0xd8) = 0;
        *(unsigned short *)(self + 0xfc) = 0;
    }
}
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0xD8];
    unsigned short *buf;
    char pad2[0xFC - 0xDC];
    unsigned short len;
    unsigned short unkFE;
} Str;

typedef struct {
    char pad[0xD8];
    unsigned short *buf;
} StrSrc;

unsigned int wcslen(const void *);
void *memcpy(void *, const void *, unsigned long);
extern char lbl_80493414[];
extern void Warning__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
#pragma use_lmw_stmw on
int fn_8038D440(Str *self, const void *src, unsigned short idx, unsigned int count)
{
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
    return ret;
}
#pragma pop
#pragma push
int fn_8038D580(Str *self, void *src, unsigned int idx, unsigned int count)
{
    unsigned short len;
    unsigned int size;
    unsigned int n;

    if (self->buf == 0) {
        Warning__Q24nw4r2dbFPCciPCce(lbl_80493414, 0x2E1, lbl_80493414 + 0x2FE);
        return 0;
    }
    if (self->len == 0) {
        len = 0;
    } else {
        if (self->len >= 2) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_80493414, 0x268, lbl_80493414 + 0x2AC);
        }
        len = (self->len >> 1) - 1;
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
    self->len = idx + n;
    self->buf[idx + n] = 0;
    return 1;
}
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __dl__FPv(void *);
// nw4r::ut::Font::~Font()
void *__dt__Q34nw4r2ut4FontFv(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void PSMTXConcat(void *, void *, void *);
extern void PSMTXCopy(void *, void *);
extern void GXLoadPosMtxImm(void *, int);
extern void GXSetCurrentMtx(int);
// nw4r::lyt::TextBox::LoadMtx(const nw4r::lyt::DrawInfo&)
void LoadMtx__Q34nw4r3lyt7TextBoxFRCQ34nw4r3lyt8DrawInfo(char *self, void *entry)
{
    struct EntryFlags {
        char pad[0x50];
        unsigned char flag : 1;
    };
    float matrix[3][4];
    if (((struct EntryFlags *)entry)->flag) {
        PSMTXConcat((char *)entry + 4, self + 0x84, matrix);
    } else {
        PSMTXCopy(self + 0x84, matrix);
    }
    matrix[0][1] = -matrix[0][1];
    matrix[1][1] = -matrix[1][1];
    matrix[2][1] = -matrix[2][1];
    GXLoadPosMtxImm(matrix, 0);
    GXSetCurrentMtx(0);
}
#pragma pop
