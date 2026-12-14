// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8029FFC8(void);
extern void fn_8029FFE8(void *);
extern void *fn_8008A6C4(void);
extern int fn_8008A894(void *);
extern void fn_801B34D8(void *, int);
extern void fn_801B3838(void *, int, int);
extern void fn_801B3650(void *, float, float);
extern void fn_801B3AE0(void *, int, void *, int, float);
extern void fn_801B40D8(void *);
extern void fn_801B4098(void *);
extern char *lbl_805578E0;
extern int lbl_805578D8;
extern float lbl_8055B810;
void fn_801AF424(void)
{
  char *obj;
  char *new_var3[2];
  unsigned int new_var;
  fn_8029FFE8(fn_8029FFC8());
  obj = lbl_805578E0;
  new_var3[1] = obj + 0x1c;
  fn_801B34D8(new_var3[1], fn_8008A894(fn_8008A6C4()));
  new_var3[0] = new_var3[1];
  fn_801B3838(new_var3[1], 7, 180);
  fn_801B3650(new_var3[1], lbl_8055B810, lbl_8055B810);
  fn_801B3AE0(obj, 2, new_var3[0], 1, lbl_8055B810);
  fn_801B40D8(obj);
  new_var = 6;
  lbl_805578D8 = new_var;
  fn_801B4098(lbl_805578E0);
  lbl_805578D8 = 0;
  new_var3[1] = obj + 0x1c;
}
