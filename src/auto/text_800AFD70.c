// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800ED600(void);
extern void fn_800ED984(void);
extern void fn_800B5228(void *self, int a, int b);
extern void fn_8012D5E8(void *p);
void fn_800AFD70(unsigned char *self)
{
  int i;
  int off;
  fn_800ED600();
  fn_800ED984();
  for (i = 0; i < 0x1e; i++)
  {
    int p = *((int *) (((*((int *) (self + 0x77e4))) + (i * 0x6c8)) + 0x288));
    if (p != 0)
    {
      i++;
      i--;
      fn_800B5228(self, p, 0);
    }
  }

  for (i = 0; i < (*((unsigned int *) (self + 0x7824))); i++)
  {
    fn_8012D5E8((void *) ((*((int *) (self - -0x7828))) + (i * 0x4c)));
  }

  *((unsigned short *) (self + 0x78a0)) = 0;
  *((unsigned short *) (self + 0x78a2)) = 0;
}
