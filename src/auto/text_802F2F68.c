// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8017FA20(void);
int fn_801802D8(void);
int fn_801802C8(void);
void fn_802F2F68(unsigned char *p)
{
  int new_var;
  if ((*((unsigned char *) (p + 0x114))) != 0)
  {
    if (((unsigned int) (*((int *) (p + 0x118)))) == 1)
    {
      fn_8017FA20();
      if (fn_801802D8() != 0)
      {
        fn_8017FA20();
        if (fn_801802C8() == 0x83a)
        {
          *((int *) ((p + 0x9c) + ((*((int *) (p + 0xbc))) * 4))) = 2;
          new_var = ((*((int *) (p + 0xbc))) + 1) & 7;
          *((unsigned char *) (p + 0x100)) = (*((int *) (p + 0x98)) = 0);
          *((int *) (p + 0xbc)) = new_var;
          *((int *) (p + 0x64)) = 2;
          *((unsigned char *) (p + 0x110)) = 0;
          *((unsigned char *) (p + 0x111)) = 0;
          *((unsigned char *) (p + 0x112)) = 0;
          *((unsigned char *) (p + 0x114)) = 0;
        }
      }
    }
    if ((*((int *) (p + 0x118))) != 0)
    {
      *((int *) (p + 0x118)) = (*((int *) (p + 0x118))) - 1;
    }
  }
}
