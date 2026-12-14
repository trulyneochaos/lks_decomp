// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char lbl_804AF9E6[];
extern const char lbl_804AF9CC[];
extern const char lbl_804AF998[];
extern int lbl_80556D04;
#pragma use_lmw_stmw on
extern float lbl_80556D04f;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void GXCallDisplayList(int, int);

void fn_80333520(int *self, int arg)
{
    int h;
    if (*self == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AF9E6, 0x154, lbl_804AF9CC, (int)lbl_804AF998, (int)&lbl_80556D04);
    }
    h = *self;
    if (arg != 0) {
        GXCallDisplayList(h, 0x20);
    } else {
        *(volatile unsigned char *)0xCC008000 = 0x40;
        *(volatile unsigned int *)0xCC008000 = h;
        *(volatile unsigned int *)0xCC008000 = 0x20;
    }
}
