// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804AF925[];
extern char lbl_804AF90B[];
extern char lbl_804AF8CC[];
extern char lbl_80556D14;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void GXCallDisplayList(int, int);
#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80335098(int *self, int arg, int on)
{
    int h;
    if (arg == 0)
        return;
    if (*self == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AF925, 0x19d, lbl_804AF90B, lbl_804AF8CC, &lbl_80556D14);
    }
    h = *self;
    if (on != 0) {
        GXCallDisplayList(h, 0x40);
    } else {
        *(volatile unsigned char *)0xCC008000 = 0x40;
        *(volatile unsigned int *)0xCC008000 = h;
        *(volatile unsigned int *)0xCC008000 = 0x40;
    }
}
