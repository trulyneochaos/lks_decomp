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
#pragma push
extern GXRenderModeObj GXNtsc480IntDf;
extern GXRenderModeObj GXPal528IntDf;
extern GXRenderModeObj GXEurgb60Hz480IntDf;
extern GXRenderModeObj GXMpal480IntDf;

#pragma pop

int VIGetTvFormat(void);
void Enable__Q34nw4r2ut2LCFv(void);
void Disable__Q34nw4r2ut2LCFv(void);
void Panic__Q24nw4r2dbFPCciPCce(const char* file, int line, const char* msg, ...);
void fn_803263E4(void);
extern const char* lbl_80556B78;
extern const char lbl_8048BA70[];
void OSRegisterVersion(const char* version);
void fn_803152E0(int arg)
{
    OSRegisterVersion(lbl_80556B78);
    if (arg != 0) {
        Enable__Q34nw4r2ut2LCFv();
    } else {
        Disable__Q34nw4r2ut2LCFv();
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
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048BA70, 0x55, lbl_8048BA70 + 0xd);
        break;
    }
    fn_803263E4();
}
