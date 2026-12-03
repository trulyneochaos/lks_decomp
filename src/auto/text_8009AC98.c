// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#include "DecoPoco/CPackFile.hpp"

extern "C" char *LoadPackage__9CPackFileFv(CPackFile *, int, int, int);
extern "C" int GetPackageType__9CPackFileFPc(CPackFile *, char *);
#pragma cplusplus reset

#pragma cplusplus on
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern "C" int fn_8009AC98(int *out, char *package, char *file)
{
  unsigned char new_var;
  CPackFile pack;
  void *entry[4];
  if (GetPackageType__9CPackFileFPc(&pack, package) && LoadPackage__9CPackFileFv(&pack, (int) file, (int) entry, 4))
  {
    new_var = ((int *) entry)[0];
    out[0] = new_var;
    out[1] = ((int *) entry)[1];
    return 1;
  }
  return 0;
}
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma cplusplus reset
