// ut_ResFont_80456154.cpp: native C++ (nw4r::ut::ResFont).
// Constructor, destructor, resource removal and font rebuilding.

typedef unsigned int u32;
typedef int s32;
typedef unsigned short u16;
typedef unsigned long ulong;

namespace nw4r { namespace ut {

struct BinaryFileHeader;

class ResFont {
public:
    ResFont();
    ~ResFont();
    void RemoveResource();
    static BinaryFileHeader* Rebuild(BinaryFileHeader* pHeader);
};

}} // namespace nw4r::ut

using namespace nw4r::ut;

extern "C" {
void fn_80455A3C(void* p);
void fn_80455A90(void* p, int flag);
void* fn_80455ADC(void* p);
extern char __vt__Q34nw4r2ut7ResFont[];
}

// nw4r::ut::ResFont::ResFont()
ResFont::ResFont()
{
    fn_80455A3C(this);
    *(void**)this = __vt__Q34nw4r2ut7ResFont;
}

// nw4r::ut::ResFont::~ResFont()
ResFont::~ResFont()
{
    fn_80455A90(this, 0);
}

// nw4r::ut::ResFont::RemoveResource()
void ResFont::RemoveResource()
{
    fn_80455ADC(this);
}

// nw4r::ut::ResFont::Rebuild(nw4r::ut::BinaryFileHeader*)
BinaryFileHeader* ResFont::Rebuild(BinaryFileHeader* pHeader)
{
    char *blk;
    int *info;
    int i;
    unsigned long magic;
    magic = 0;
    info = (int *)magic;
    i = magic;
    blk = (char *)pHeader + *(unsigned short *)((char *)pHeader + 0xc);
    for (; i < *(unsigned short *)((char *)pHeader + 0xe); i++) {
        magic = *(unsigned long *)blk;
        switch (magic) {
        case 0x46494E46:
            info = (int *)(blk + 8);
            info[2] = (int)((char *)pHeader + info[2]);
            if (info[3] != 0) {
                info[3] = (int)((char *)pHeader + info[3]);
            }
            if (info[4] != 0) {
                info[4] = (int)((char *)pHeader + info[4]);
            }
            break;
        case 0x54474C50:
            *(int *)(blk + 0x1c) = (int)((char *)pHeader + *(int *)(blk + 0x1c));
            break;
        case 0x474C4752:
            break;
        case 0x43574448:
            if (*(int *)(blk + 0xc) != 0) {
                *(int *)(blk + 0xc) = (int)((char *)pHeader + *(int *)(blk + 0xc));
            }
            break;
        case 0x434D4150:
            if (*(int *)(blk + 0x10) != 0) {
                *(int *)(blk + 0x10) = (int)((char *)pHeader + *(int *)(blk + 0x10));
            }
            break;
        default:
            return 0;
        }
        blk += *(int *)(blk + 4);
    }
    *(unsigned long *)pHeader = 0x52464E55;
    return (BinaryFileHeader*)info;
}
