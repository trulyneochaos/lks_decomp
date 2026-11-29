// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8048D120[];
extern void fn_8045BE3C(const char *file, int line, const char *msg, ...);
extern int fn_80329EB8(float);
extern float fn_8032AADC(unsigned int, int);
#define ADDR_OK(a) ((((a) & 0xFF000000) == 0x80000000) || (((a) & 0xFF800000) == 0x81000000) || (((a) & 0xF8000000) == 0x90000000) || (((a) & 0xFF000000) == 0xC0000000) || (((a) & 0xFF800000) == 0xC1000000) || (((a) & 0xF8000000) == 0xD0000000) || (((a) & 0xFFFFC000) == 0xE0000000))
