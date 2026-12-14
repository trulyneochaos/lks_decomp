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
extern "C" void __ct__9CPackFileFv(CPackFile *);
extern "C" void __dt__9CPackFileFv(CPackFile *, int);
#pragma cplusplus on
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern "C" void CPackFile__CPackFile_2(CPackFile *);
#pragma cplusplus on
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern "C" void CPackFile__CPackFile_2(CPackFile *);
extern "C" void __dt__9CPackFileFv(CPackFile *, int);
struct Fn8009AC98Locals
{
  char pack[0x1c];
  int entry[8];
};
extern "C" int fn_8009AC98(int *out, char *package, char *file)
{
  char pack[0x1c];
  void *entry[8];
  CPackFile__CPackFile_2((CPackFile *) pack);
  if (GetPackageType__9CPackFileFPc((CPackFile *) pack, package) && LoadPackage__9CPackFileFv((CPackFile *) pack, (int) file, (int) entry, 4))
  {
    *(int *) &out[0] = *(int *) &entry[0];
    *(int *) &out[1] = *(int *) &entry[1];
    __dt__9CPackFileFv((CPackFile *) pack, -1);
    return 1;
  }
  __dt__9CPackFileFv((CPackFile *) pack, -1);
  return 0;
}
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma cplusplus reset
