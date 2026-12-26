// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80081DBC(char *self, int arg)
{
  int r;
  unsigned int i;
  if ((*((int *) (self + 4))) == 0)
  {
    r = 0;
  }
  else
  {
    r = IsAvailable__Q34nw4r3snd18SoundArchivePlayerCFv(self + 8) != 0;
  }
  if (r != 0)
  {
    unsigned int cnt = *((unsigned int *) (self + 0x40));
    r = cnt;
    for (i = 0; i < r; i++)
    {
      StopAllSound__Q34nw4r3snd11SoundPlayerFi(fn_8028DFE0(self + 8, i), arg);
    }

  }
}
