// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned int u32;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8048869B[];
extern void fn_802F4480(void);
extern char lbl_804ADC68[];

static inline int okp(u32 p)
{
    if ((p & 0xFF000000) == 0x80000000) return 0;
    if ((p & 0xFF800000) == 0x81000000) return 0;
    if ((p & 0xF8000000) == 0x90000000) return 0;
    if ((p & 0xFF000000) == 0xC0000000) return 0;
    if ((p & 0xFF800000) == 0xC1000000) return 0;
    if ((p & 0xF8000000) == 0xD0000000) return 0;
    if ((p & 0xFFFFC000) == 0xE0000000) return 0;
    return 1;
}
