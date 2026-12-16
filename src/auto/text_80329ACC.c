// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8048D120[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern const double lbl_8055E538;
extern const double lbl_8055E540;
extern void fn_80329EAC(const unsigned short *src, float *dst);
extern unsigned short fn_80329EB8(float x);
extern float fn_802F7C8C(float x);
extern float fn_80329ECC(float, float, float, float, float, float);

#define ADDR_MASK(a) (((unsigned int)(a) & 0xFF000000) == 0x80000000)
#define ADDR_OK(a) (ADDR_MASK(a) || (((a) & 0xFF800000) == 0x81000000) || (((a) & 0xF8000000) == 0x90000000) || (((a) & 0xFF000000) == 0xC0000000) || (((a) & 0xFF800000) == 0xC1000000) || (((a) & 0xF8000000) == 0xD0000000) || (((a) & 0xFFFFC000) == 0xE0000000))
