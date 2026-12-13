// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned int u32;
typedef int (*fn_803C9950_cb)(void *, u32, u32 *, u32);
int __flush_buffer(u32 *self, u32 *out)
{
  unsigned long long n = self[9] - self[7];
  int r;
  int new_var;
  u32 new_var2;
  if (n != 0)
  {
    self[10] = n;
    goto dummy_label_263543;
    dummy_label_263543:
    ;

    ;
    ;
    r = ((fn_803C9950_cb) self[0x10])((void *) self[0], self[7], self + 10, self[0x12]);
    if (out != 0)
    {
      *out = self[10];
    }
    if (r != 0)
    {
      return r;
    }
    self[6] += self[10];
  }
  self[9] = self[7];
  new_var = 6;
  self[10] = self[8];
  new_var2 = self[new_var];
  self[10] = self[10] - (new_var2 & self[0xb]);
  self[0xd] = self[6];
  return 0;
}
