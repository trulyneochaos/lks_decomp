// text_8030CAAC.cpp: native C++ (hand-written paired-single routine).

typedef float Mtx34_8030CAAC[3][4];
typedef struct { float x, y; } Vec2_8030CAAC;

extern "C" float lbl_8055E3F0;

/* Builds a 2D rotate-scale matrix from a unit direction v (x, y):
 * row 0 = (y*sx, x*sy, 0, 0), row 1 = (-x*sx, y*sy, 0, 0), row 2 = (0, 0, sz, 0).
 * Hand-written paired-single code: no frame, qr0 loads and stores. */
#ifdef __MWERKS__
extern "C" asm void fn_8030CAAC(register Mtx34_8030CAAC m, register const Vec2_8030CAAC *v,
                     register float sx, register float sy, register float sz)
{
    nofralloc
    psq_l       f4, 0(v), 0, 0
    ps_merge00  f0, sx, sy
    lfs         f5, lbl_8055E3F0
    ps_merge10  f2, f4, f4
    stfs        sz, 0x28(m)
    ps_neg      f1, f4
    stfs        f5, 0x8(m)
    ps_mul      f2, f2, f0
    stfs        f5, 0x18(m)
    psq_st      f2, 0(m), 0, 0
    ps_merge01  f2, f1, f4
    psq_st      f5, 0x20(m), 0, 0
    ps_mul      f2, f2, f0
    psq_st      f2, 0x10(m), 0, 0
    blr
}
#else
extern "C" void fn_8030CAAC(register Mtx34_8030CAAC m, register const Vec2_8030CAAC *v,
                     register float sx, register float sy, register float sz);
#endif
