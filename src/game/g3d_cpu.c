// g3d_cpu.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 3 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_802F35B4.c
#pragma push

#pragma pop

// --- auto/text_802F375C.c
#pragma push

#pragma pop

// --- auto/text_802F38AC.c
  #pragma push
  #pragma cplusplus on
  extern "C" {
  namespace nw4r {
      namespace db {
          void Panic(const char*, int, const char*, ...);
      }
  }
  }
  void db_assert(int exp, const char *msg, int line, const char *file)
  {
      if (!exp) {
          nw4r::db::Panic(file, line, msg);
      }
  }
  #pragma cplusplus off

    #pragma pop

  extern float lbl_8055E340;
typedef struct { float f[2]; } vec2f;
typedef struct { float f[4]; } vec4f;
static void fill_zero(void *dst, int n)
  {
      int count;
      int i;

      count = (unsigned int)n >> 4;
      i = 0;
      while (i < count) {
          ((float *)dst)[i] = lbl_8055E340;
          i++;
      }
  }

  extern char lbl_80487D48[];
extern void Panic__Q24nw4r2dbFPCciPCce(char *file, int line, char *msg, int x);
extern void memset_32B(void *dst, float val, int n);
void fn_802F35B4(void *dst, void *src, unsigned int n)
{
    int aligned;
    unsigned int count;

    aligned = 0;
    if (dst != 0) {
        if (((unsigned int)dst & 3) == 0) {
            aligned = 1;
        }
    }
    db_assert(aligned != 0, lbl_80487D48 + 0xc, 0x1c, lbl_80487D48);
    aligned = 0;
    if (src != 0) {
        if (((unsigned int)src & 3) == 0) {
            aligned = 1;
        }
    }
    db_assert(aligned != 0, lbl_80487D48 + 0x3d, 0x1d, lbl_80487D48);
    db_assert((n & 0x1f) == 0, lbl_80487D48 + 0x6e, 0x1e, lbl_80487D48);
    n >>= 5;
    if (n != 0) {
        count = n >> 2;
        if (count != 0) {
            do {
                ((double *)dst)[0] = ((double *)src)[0];
                ((double *)dst)[1] = ((double *)src)[1];
                ((double *)dst)[2] = ((double *)src)[2];
                ((double *)dst)[3] = ((double *)src)[3];
                ((double *)dst)[4] = ((double *)src)[4];
                ((double *)dst)[5] = ((double *)src)[5];
                ((double *)dst)[6] = ((double *)src)[6];
                ((double *)dst)[7] = ((double *)src)[7];
                ((double *)dst)[8] = ((double *)src)[8];
                ((double *)dst)[9] = ((double *)src)[9];
                ((double *)dst)[10] = ((double *)src)[10];
                ((double *)dst)[11] = ((double *)src)[11];
                ((double *)dst)[12] = ((double *)src)[12];
                ((double *)dst)[13] = ((double *)src)[13];
                ((double *)dst)[14] = ((double *)src)[14];
                ((double *)dst)[15] = ((double *)src)[15];
                dst = (double *)dst + 16;
                src = (double *)src + 16;
            } while (--count != 0);
        }
        n &= 3;
        if (n != 0) {
            do {
                ((double *)dst)[0] = ((double *)src)[0];
                ((double *)dst)[1] = ((double *)src)[1];
                ((double *)dst)[2] = ((double *)src)[2];
                ((double *)dst)[3] = ((double *)src)[3];
                dst = (double *)dst + 4;
                src = (double *)src + 4;
            } while (--n != 0);
        }
    }
}

void fn_802F375C(void *dst, int n)
{
    int aligned;

    aligned = 0;
    if (dst != 0) {
        if (((unsigned int)dst & 3) == 0) {
            aligned = 1;
        }
    }
    db_assert(aligned != 0, lbl_80487D48 + 0xc, 0x5e, lbl_80487D48);
    db_assert((n & 0x1f) == 0, lbl_80487D48 + 0x6e, 0x5f, lbl_80487D48);
    n = (unsigned int)n >> 5;
    do {
        ((float (*)[2])dst)[0][0] = lbl_8055E340;
        ((float (*)[2])dst)[0][1] = lbl_8055E340;
        ((float (*)[2])dst)[1][0] = lbl_8055E340;
        ((float (*)[2])dst)[1][1] = lbl_8055E340;
        ((float (*)[2])dst)[2][0] = lbl_8055E340;
        ((float (*)[2])dst)[2][1] = lbl_8055E340;
        ((float (*)[2])dst)[3][0] = lbl_8055E340;
        ((float (*)[2])dst)[3][1] = lbl_8055E340;
        ((float (*)[2])dst)[4][0] = lbl_8055E340;
        ((float (*)[2])dst)[4][1] = lbl_8055E340;
        ((float (*)[2])dst)[5][0] = lbl_8055E340;
        ((float (*)[2])dst)[5][1] = lbl_8055E340;
        ((float (*)[2])dst)[6][0] = lbl_8055E340;
        ((float (*)[2])dst)[6][1] = lbl_8055E340;
        ((float (*)[2])dst)[7][0] = lbl_8055E340;
        ((float (*)[2])dst)[7][1] = lbl_8055E340;
        dst = (float (*)[2])dst + 8;
    } while (--n != 0);
}

extern void memset_16B(void *dst, float val, int n);
void fn_802F38AC(void *dst, int n)
{
    int aligned;

    aligned = 0;
    if (dst != 0) {
        if (((unsigned int)dst & 3) == 0) {
            aligned = 1;
        }
    }
    db_assert(aligned != 0, lbl_80487D48 + 0xc, 0x79, lbl_80487D48);
    db_assert((n & 0xf) == 0, lbl_80487D48 + 0x93, 0x7a, lbl_80487D48);
    n = (unsigned int)n >> 4;
    do {
        ((float *)dst)[0] = lbl_8055E340;
        ((float *)dst)[1] = lbl_8055E340;
        ((float *)dst)[2] = lbl_8055E340;
        ((float *)dst)[3] = lbl_8055E340;
        dst = (float *)dst + 4;
    } while (--n != 0);
}
