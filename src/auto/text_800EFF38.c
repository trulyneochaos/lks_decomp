// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimization_level 0
#pragma use_lmw_stmw on
#pragma frame_pointer on
void *fn_800AEE70(void);
void fn_800B3B5C(void *, void *);
#pragma optimization_level 0
#pragma use_lmw_stmw on
#pragma frame_pointer on
#pragma optimization_level 0
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma force_frame_pointer on
void fn_800EFF38(register char *self)
{
  unsigned short i;
  void *mgr = fn_800AEE70();
  unsigned short new_var;
  self++;
  self--;
  for (i = 0; i < ((*((unsigned short *) (self + 0x1ff94))) + 1); i++)
  {
    unsigned short index = i;
    if (((char **) (self + 0x1ff98))[index])
    {
      unsigned short slot = i;
      fn_800B3B5C(mgr, *((void **) (((char **) (self + 0x1ff98))[slot] + 24)));
      new_var = i;
      ((char **) (self + 0x1ff98))[new_var] = 0;
    }
  }

  *((unsigned short *) (self + 0x1ff94)) = 0;
}
