// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800D28C0(unsigned char *object, void *entry)
{
  short *count = (short *) (object + 0x20);
  int index = *count;
  int new_var2;
  unsigned char *new_var;
  if (((unsigned int) index) >= 8)
  {
    return;
  }
  new_var = (object + (index * 4)) + 0x24;
  *((void **) new_var) = entry;
  new_var2 = 1;
  new_var2 = index + new_var2;
  *count = new_var2;
}
