// text_8030FD7C.cpp: native C++.

extern "C" {
extern char lbl_8048B678[];
void *GetRenderModeObj__Q34nw4r3g3d8G3DStateFv(void);
void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
void fn_8030FDF4(int, unsigned short, unsigned short, unsigned short,
                 unsigned short, unsigned short, unsigned short);
}

extern "C" void fn_8030FD7C(int self)
{
    unsigned short *p;
    unsigned short a, b;

    p = (unsigned short *)GetRenderModeObj__Q34nw4r3g3d8G3DStateFv();
    if (p == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048B678, 0x2d, lbl_8048B678 + 0xf);
    }
    b = p[3];
    a = p[2];
    fn_8030FDF4(self, a, b, a, b, p[7], p[8]);
}
