// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8048D120[];
extern const float lbl_8055E548;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern void fn_8004BDB4(void *, void *);
#define ADDR_OK(a) ((((a) & 0xFF000000) == 0x80000000) || (((a) & 0xFF800000) == 0x81000000) || (((a) & 0xF8000000) == 0x90000000) || (((a) & 0xFF000000) == 0xC0000000) || (((a) & 0xFF800000) == 0xC1000000) || (((a) & 0xF8000000) == 0xD0000000) || (((a) & 0xFFFFC000) == 0xE0000000))
