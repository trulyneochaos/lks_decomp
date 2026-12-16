// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef float __attribute__((vector_size(8))) f32x2;
typedef float __attribute__((aligned(8))) Aligned8;
typedef struct { float x, y, z; } Vec3;

#pragma paired on
#pragma ppc_ps on

static inline f32x2 ps_merge00(f32x2 a, f32x2 b)
{
    return __builtin_shufflevector(a, b, 0, 2);
}

extern char lbl_8048B4F8[];
extern char lbl_804984AB[];
extern char lbl_80498491[];
extern char lbl_80554F24;
extern char lbl_80556B38;
extern float lbl_8055E404;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void *fn_80336D04(void *, const char *);
extern void *fn_80336F78(void *, int);
extern void *fn_80327110(void);
extern void PSMTXConcat(const void *, const void *, void *);
