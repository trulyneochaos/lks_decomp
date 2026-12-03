// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char lbl_804AF9E6[];
extern const char lbl_804AF9CC[];
extern const char lbl_804AF998[];
extern int lbl_80556D04;
#pragma use_lmw_stmw on
extern float lbl_80556D04f;
extern void fn_8045BE3C(const char *, int, const char *, int, int);
extern void fn_803C3EC8(int, int);
typedef union {
    unsigned char u8;
    unsigned short u16;
    unsigned int u32;
    float f32;
} WGPipe;
volatile WGPipe GXWGFifo : 0xCC008000;

void fn_80333520(int *self, int arg)
{
    int *p = self;
    if (*p == 0) {
        fn_8045BE3C(lbl_804AF9E6, 0x154, lbl_804AF9CC, (int)lbl_804AF998, lbl_80556D04);
    }
    if (arg != 0) {
        fn_803C3EC8(*self, 0x20);
    } else {
        GXWGFifo.u8 = 0x40;
        GXWGFifo.u32 = *self;
        GXWGFifo.u32 = 0x20;
    }
}
