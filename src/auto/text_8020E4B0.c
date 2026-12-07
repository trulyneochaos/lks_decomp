int fn_8020E4B0(char *a, char *b);
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8020E4B0(char *a, char *b) {
    unsigned int y = *(unsigned int *)(b + 0x1c);
    unsigned int x = *(unsigned int *)(a + 0x1c);
    if (x < y) return -1;
    return (x << __cntlzw(x ^ y)) >> 31;
}

void fn_8020E4DC(unsigned short *p) {
    fn_803CCC84(*(void **)(p + 2), *p, 0x20, fn_8020E4B0);
}

int fn_8020E4F8(char *p) {
    char *q = *(char **)(p + 4);
    if (q != 0) return *(int *)(q + 0x1c);
    return -1;
}

void fn_8020E514(unsigned short *p, char *o)
{
  int new_var;
  char *arr = *((char **) (p + 2));
  unsigned short *new_var2;
  unsigned int n;
  unsigned int i;
  if (arr == 0)
  {
    return;
  }
  new_var = 0x1c;
  n = *p;
  for (i = 0; i < n; i++)
  {
    if ((*((unsigned int *) ((arr + (i * 0x20)) + new_var))) == (*(new_var2 = (unsigned short *) (o + 6))))
    {
      if ((i + 1) < n)
      {
        *((short *) (o + 6)) = *((int *) ((arr + ((i + 1) * 0x20)) + new_var));
      }
      else
      {
        if ((arr && arr) && arr)
        {
        }
        *((short *) (o + 6)) = *((int *) (arr + new_var));
      }
      return;
    }
  }

}

