// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
#ifdef __MWERKS__
unsigned char lbl_8048C1C8[];
unsigned char lbl_8048C6B0[];
unsigned char TYPE_NAME__Q34nw4r3g3d6ScnObj[];
unsigned char TYPE_NAME__Q34nw4r3g3d6G3dObj[];
#else
extern unsigned char lbl_8048C1C8[];
extern unsigned char lbl_8048C6B0[];
extern unsigned char TYPE_NAME__Q34nw4r3g3d6ScnObj[];
extern unsigned char TYPE_NAME__Q34nw4r3g3d6G3dObj[];
#endif
}

extern "C" int fn_8031C4B8(void *self, void **p)
{
  void **new_var;
  void **new_var2;
  new_var = &(*new_var2);
  new_var2 = p;
  if ((*new_var) == lbl_8048C1C8)
  {
    return 1;
  }
  if ((*p) == lbl_8048C6B0)
  {
    return 1;
  }
  if ((*new_var2) == TYPE_NAME__Q34nw4r3g3d6ScnObj)
  {
    return 1;
  }
  return (*p) == TYPE_NAME__Q34nw4r3g3d6G3dObj;
}
