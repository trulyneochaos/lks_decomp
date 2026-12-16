// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_804896EB[];
extern float lbl_8055E3AC;
extern void fn_80310564(float **self, float, float, float, float);
extern void fn_80310628(float **self, float, float, float, float, float, float);
extern void fn_802FFE3C(float *dst, const float *src);
extern void fn_8004BDB4(float *dst, const float *src);
extern void fn_8031004C(void *self, void *v);
extern void fn_803101A0(void *self, void *a);

typedef struct Res802FFBA0 {
    int id;
    int unk4;
} Res802FFBA0;

static inline int fn_802FFBA0_IsValid(unsigned int p)
{
    int f, e, d, c, b, a;
    a = 1; b = 1; c = 1; d = 1; e = 1; f = 1;
    if ((p & 0xFF000000) == 0x80000000 || (p & 0xFF800000) == 0x81000000) f = 0;
    if (f == 0 && (p & 0xF8000000) != 0x90000000) e = 0;
    if (e == 0 && (p & 0xFF000000) != 0xC0000000) d = 0;
    if (d == 0 && (p & 0xFF800000) != 0xC1000000) c = 0;
    if (c == 0 && (p & 0xF8000000) != 0xD0000000) b = 0;
    if (b == 0 && (p & 0xFFFFC000) != 0xE0000000) a = 0;
    return a;
}
