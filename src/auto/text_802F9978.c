// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8048869B[];
#pragma optimize_for_size on
extern void *fn_8032B0CC(void *, void *, unsigned int);

static inline int fn_802F9978_ptrok(unsigned int a)
{
    return ((a & 0xFF000000) == 0x80000000) || ((a & 0xFF800000) == 0x81000000) ||
           ((a & 0xF8000000) == 0x90000000) || ((a & 0xFF000000) == 0xC0000000) ||
           ((a & 0xFF800000) == 0xC1000000) || ((a & 0xF8000000) == 0xD0000000) ||
           ((a & 0xFFFFC000) == 0xE0000000);
}
