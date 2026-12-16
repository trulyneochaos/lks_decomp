// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804ACC2C[];
extern char lbl_804ACBF8[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void UpdateVertexColor__Q34nw4r2ut10CharWriterFv(void *);
static inline int ptrOk2(unsigned int addr)
{
	return ((addr & 0xff000000) == 0x80000000) || ((addr & 0xff800000) == 0x81000000) ||
	       ((addr & 0xf8000000) == 0x90000000) || ((addr & 0xff000000) == 0xc0000000) ||
	       ((addr & 0xff800000) == 0xc1000000) || ((addr & 0xf8000000) == 0xd0000000) ||
	       ((addr & 0xffffc000) == 0xe0000000);
}
static inline int chk(void *p)
{
    unsigned a = (unsigned)p;
    if (!((a & 0xFF000000) == 0x80000000 || (a & 0xFF800000) == 0x81000000 || (a & 0xF8000000) == 0x90000000 ||
          (a & 0xFF000000) == 0xC0000000 || (a & 0xFF800000) == 0xC1000000 || (a & 0xF8000000) == 0xD0000000 ||
          (a & 0xFFFFC000) == 0xE0000000))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804ACC2C, 0x70, lbl_804ACBF8, p);
    return 0;
}

void fn_802EC9F0(void *self, int alpha)
{
    if (!ptrOk2((unsigned)self))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804ACC2C, 0x70, lbl_804ACBF8, self);
    *(unsigned char *)((char *)self + 0x42) = alpha;
    UpdateVertexColor__Q34nw4r2ut10CharWriterFv(self);
}
