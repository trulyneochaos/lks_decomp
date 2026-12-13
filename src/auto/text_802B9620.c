// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D846C[];
unsigned short fn_800721DC(void *);
unsigned short fn_800721E4(void *);
void C_MTXOrtho(void *, float, float, float, float, float, float);
void GXSetProjection(void *, int);
extern const float lbl_8055D8A0;
extern const float lbl_8055D8A4;
extern const float lbl_8055D8A8;
extern const double lbl_8055D8B0;
void fn_802B9620(void)
{
  unsigned short b = fn_800721E4(lbl_804D846C);
  unsigned short a = fn_800721DC(lbl_804D846C);
  char buf[0x40];
  C_MTXOrtho(buf, 0.5f, (float) ((unsigned int) a), 0.5f, (float) ((unsigned int) b), 0.75f, 0.25f);
  GXSetProjection(buf, 1);
}
