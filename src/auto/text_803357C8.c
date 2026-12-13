// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
extern void fn_801657FC(void*, const void*);
extern char lbl_8048DE18[];
extern char lbl_804AF160[];
extern char lbl_804AF140[];
extern char lbl_804ADF90[];
extern char lbl_80556D1C;
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_803357C8(unsigned int *self, unsigned char param2, void *param3)
{
  int new_var;
  if (param3 == 0)
  {
    Panic__Q24nw4r2dbFPCciPCce(lbl_8048DE18, 0x91f, lbl_8048DE18 + 0x252);
  }
  if ((*self) == 0)
  {
    Panic__Q24nw4r2dbFPCciPCce(lbl_804AF160, 0x1d1, lbl_804AF140, lbl_804ADF90, &lbl_80556D1C);
  }
  new_var = (*self) + ((param2 & 1) * 0x14);
  fn_801657FC(param3, (void *) (new_var + 4));
  return 1;
}
