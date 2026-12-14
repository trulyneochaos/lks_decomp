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
void fn_802F35B4(void *dst, void *src, int n)
{
    int dstAligned;
    int srcAligned;

    dstAligned = 0;
    if (dst != 0) {
        if (((unsigned int)dst & 3) == 0) {
            dstAligned = 1;
        }
    }
    if (dstAligned == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80487D48, 0x1c, lbl_80487D48 + 0xc, 0);
    }
    srcAligned = 0;
    if (src != 0) {
        if (((unsigned int)src & 3) == 0) {
            srcAligned = 1;
        }
    }
    if (srcAligned == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80487D48, 0x1d, lbl_80487D48 + 0x3d, 0);
    }
    if ((n & 0x1f) != 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80487D48, 0x1e, lbl_80487D48 + 0x6e, 0);
    }
    memcpy(dst, src, (unsigned int)n >> 5);
}

void fn_802F375C(void *dst, int n)
{
    int dstAligned;

    dstAligned = 0;
    if (dst != 0) {
        if (((unsigned int)dst & 3) == 0) {
            dstAligned = 1;
        }
    }
    if (dstAligned == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80487D48, 0x5e, lbl_80487D48 + 0xc, 0);
    }
    if ((n & 0x1f) != 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80487D48, 0x5f, lbl_80487D48 + 0x6e, 0);
    }
    memset_32B(dst, lbl_8055E340, (unsigned int)n >> 5);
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
    memset_16B(dst, lbl_8055E340, (unsigned int)n >> 4);
}
