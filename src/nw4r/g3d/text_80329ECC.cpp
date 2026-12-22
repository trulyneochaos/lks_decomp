// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Sf1 { float x; } Sf1;
typedef struct Sf2 { float x, y; } Sf2;
extern "C" {
extern const float lbl_8055E548;
extern const float lbl_8055E54C;
extern const float lbl_8055E550;
}
extern "C" float fn_80329ECC(float a1, float a2, float a3, float a4, float a5, float a6)
{
  float new_var;
  new_var = a5 - lbl_8055E548;
  return ((a6 * (a5 - lbl_8055E548)) * ((new_var * a2) + (a5 * a4))) + ((a5 * (a5 * (((lbl_8055E54C * a5) - lbl_8055E550) * (a1 - a3)))) + a1);
}

#ifdef __MWERKS__
extern "C" asm void fn_80329F04(register Sf1 *p) {
    nofralloc
    psq_l f1, 0(p), 1, 6
    blr
}
#else
extern "C" float fn_80329F04(Sf1 *p) {
    return p->x;
}
#endif
