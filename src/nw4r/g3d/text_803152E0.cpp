// g3d_init.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp moved its stand-in file here;
// each keeps its own pragmas between #pragma push and #pragma pop.
typedef struct {
    unsigned short viTVMode;
    unsigned short fbWidth;
    unsigned short efbHeight;
    unsigned short xfbHeight;
    unsigned short viXOrigin;
    unsigned short viYOrigin;
    unsigned short viWidth;
    unsigned short viHeight;
    unsigned int xfbMode;
    unsigned char field_18;
    unsigned char aa;
    unsigned char field_1a;
    unsigned char field_1b;
} GXRenderModeObj;

// --- auto/text_803152E0.c
extern "C" {
extern GXRenderModeObj GXNtsc480IntDf;
extern GXRenderModeObj GXPal528IntDf;
extern GXRenderModeObj GXEurgb60Hz480IntDf;
extern GXRenderModeObj GXMpal480IntDf;
extern const char* lbl_80556B78;
extern const char lbl_8048BA70[];
int VIGetTvFormat(void);
void fn_803263E4(void);
void OSRegisterVersion(const char* version);
}

namespace nw4r {
namespace ut {
namespace LC {

void Enable();
void Disable();

} // namespace LC
} // namespace ut
} // namespace nw4r

namespace nw4r {
namespace db {

void Panic(const char* file, int line, const char* msg, ...);

} // namespace db
} // namespace nw4r

extern "C" void fn_803152E0(int arg)
{
    OSRegisterVersion(lbl_80556B78);
    if (arg != 0) {
        nw4r::ut::LC::Enable();
    } else {
        nw4r::ut::LC::Disable();
    }
    *(volatile unsigned int*)0xE4 = 0x04000004;
    *(volatile unsigned int*)0xE5 = 0x05000005;
    *(volatile unsigned int*)0xE6 = 0x06000006;
    *(volatile unsigned int*)0xE7 = 0x07000007;
    *(volatile unsigned int*)0xE8 = 0x05070507;
    *(volatile unsigned int*)0xE9 = 0x08070807;
    switch (VIGetTvFormat()) {
    case 0:
    case 1:
        break;
    case 2:
    case 5:
    default:
        nw4r::db::Panic(lbl_8048BA70, 0x55, lbl_8048BA70 + 0xd);
        break;
    }
    fn_803263E4();
}
