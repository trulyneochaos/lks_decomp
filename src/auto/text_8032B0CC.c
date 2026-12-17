// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8048D120[];
extern char lbl_80498C6C[];
extern char lbl_80498C50[];
extern char lbl_80498C44[];
extern char lbl_804ADDB7[];
extern char lbl_804ADD9D[];
extern char lbl_804ADD8C[];
extern char lbl_804ADD54[];
extern char *lbl_80556C64;
extern char *lbl_80556A40;
extern char *lbl_80556C60;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern int __fpclassifyf(float);
extern void *fn_802F92A8(void *self, unsigned int v);
typedef void (*fn_8032B0CC_fn)(void *, unsigned char *, void *, float);
extern fn_8032B0CC_fn lbl_8048D100[];

#define PTRCHK_B0CC(q, line, off) { \
    int b5 = 1, b6 = 1, b7 = 1, b8 = 1, b9 = 1, b10 = 1; \
    unsigned long hi = (unsigned long)(q) & 0xFF000000; \
    if (hi != 0x80000000 && ((unsigned long)(q) & 0xFF800000) != 0x81000000) b10 = 0; \
    if (!b10 && ((unsigned long)(q) & 0xF8000000) != 0x90000000) b9 = 0; \
    if (!b9 && hi != 0xC0000000) b8 = 0; \
    if (!b8 && ((unsigned long)(q) & 0xFF800000) != 0xC1000000) b7 = 0; \
    if (!b7 && ((unsigned long)(q) & 0xF8000000) != 0xD0000000) b6 = 0; \
    if (!b6 && ((unsigned long)(q) & 0xFFFFC000) != 0xE0000000) b5 = 0; \
    if (!b5) Panic__Q24nw4r2dbFPCciPCce(lbl_8048D120, line, lbl_8048D120 + off, (void *)(q)); }
