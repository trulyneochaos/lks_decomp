// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804AF8BC[];
extern char lbl_804AF8A2[];
extern char lbl_804AF866[];
extern char lbl_80556D24;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void GXCallDisplayList(int, int);
#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80335A90(int *self, unsigned int arg, int on)
{
    int h;
    if (arg == 0)
        return;
    if (*self == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AF8BC, 0x201, lbl_804AF8A2, lbl_804AF866, &lbl_80556D24);
    }
    h = *self;
    if (on != 0) {
        if (arg < 2)
            GXCallDisplayList(h, 0x20);
        else if (arg < 4)
            GXCallDisplayList(h, 0x40);
        else if (arg < 8)
            GXCallDisplayList(h, 0x80);
        else
            GXCallDisplayList(h, 0xa0);
    } else {
        if (arg < 2) {
            *(volatile unsigned char *)0xCC008000 = 0x40;
            *(volatile unsigned int *)0xCC008000 = h;
            *(volatile unsigned int *)0xCC008000 = 0x20;
        } else if (arg < 4) {
            *(volatile unsigned char *)0xCC008000 = 0x40;
            *(volatile unsigned int *)0xCC008000 = h;
            *(volatile unsigned int *)0xCC008000 = 0x40;
        } else if (arg < 8) {
            *(volatile unsigned char *)0xCC008000 = 0x40;
            *(volatile unsigned int *)0xCC008000 = h;
            *(volatile unsigned int *)0xCC008000 = 0x80;
        } else {
            *(volatile unsigned char *)0xCC008000 = 0x40;
            *(volatile unsigned int *)0xCC008000 = h;
            *(volatile unsigned int *)0xCC008000 = 0xa0;
        }
    }
}
#pragma pop
