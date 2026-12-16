// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_804896EB[];
extern char lbl_804AE18B[];
extern char lbl_804AE171[];
extern char lbl_804AE164[];
extern char lbl_80556A7C[];
extern void *fn_8032E224(void *, unsigned int);
extern void fn_80328B28(void *, void *, float);

static inline int fn_80300534_ptrok(unsigned int a)
{
    return ((a & 0xFF000000) == 0x80000000) || ((a & 0xFF800000) == 0x81000000) ||
           ((a & 0xF8000000) == 0x90000000) || ((a & 0xFF000000) == 0xC0000000) ||
           ((a & 0xFF800000) == 0xC1000000) || ((a & 0xF8000000) == 0xD0000000) ||
           ((a & 0xFFFFC000) == 0xE0000000);
}
