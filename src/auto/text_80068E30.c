// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_80558898;
extern unsigned long strlen(const char *);
void fn_80068E30(int p, char *s)
{
  *(char **)(p + 0x64) = s;
  if (s != 0) {
    *(unsigned long *)(p + 0x68) = strlen(s);
  }
  *(float *)(p + 0x80) = lbl_80558898;
  *(float *)(p + 0x84) = lbl_80558898;
}
