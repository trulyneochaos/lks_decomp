// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_805579FC[];
extern const short lbl_80557A04;

void fn_803C0668(int, int, int);
void fn_8021EC14(short x, short y, short w, short h, short a)
{
    extern char lbl_805579FC[];
    short t0 = *(short *)(lbl_805579FC + 4);
    short x1 = (short)(x + t0);
    unsigned short w1 = *(unsigned short *)(lbl_805579FC + 8);
    unsigned short h1 = *(unsigned short *)(lbl_805579FC + 0xa);
    short t1 = *(short *)(lbl_805579FC + 0x10);
    short t2 = *(short *)(lbl_805579FC + 0x12);
    short x2 = (short)(x + t1);
    short h2 = (short)(h + t2);
    int d1 = (int)((unsigned int)(w1 * t0) / (unsigned int)t1);
    int d0 = (int)((unsigned int)(h1 * t0) / (unsigned int)t1);
    short x3 = (short)(y + d0);
    short x4 = (short)(y - d1);

    fn_803C0668(0x80, 0, 4);
    *(volatile unsigned short *)0xcc008000 = x;
    *(volatile unsigned short *)0xcc008000 = x4;
    *(volatile unsigned short *)0xcc008000 = w;
    *(volatile unsigned short *)0xcc008000 = h;
    *(volatile unsigned short *)0xcc008000 = a;
    *(volatile unsigned short *)0xcc008000 = x1;
    *(volatile unsigned short *)0xcc008000 = x4;
    *(volatile unsigned short *)0xcc008000 = w;
    *(volatile unsigned short *)0xcc008000 = x2;
    *(volatile unsigned short *)0xcc008000 = a;
    *(volatile unsigned short *)0xcc008000 = x1;
    *(volatile unsigned short *)0xcc008000 = x3;
    *(volatile unsigned short *)0xcc008000 = w;
    *(volatile unsigned short *)0xcc008000 = x2;
    *(volatile unsigned short *)0xcc008000 = h2;
    *(volatile unsigned short *)0xcc008000 = x;
    *(volatile unsigned short *)0xcc008000 = x3;
    *(volatile unsigned short *)0xcc008000 = w;
    *(volatile unsigned short *)0xcc008000 = h;
    *(volatile unsigned short *)0xcc008000 = h2;
}
