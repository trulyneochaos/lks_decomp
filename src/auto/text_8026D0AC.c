// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct S8026D0AC { int kind; int *next; };
extern char *fn_80122A28(void *, int, int);

int fn_8026D0AC(int *self, int a)
{
  char *p = (char *) fn_80122A28(self, a, 2);
  int new_var[2];
  if (p)
  {
    p -= 0xc;
  }
  if (p == 0)
  {
    return 0;
  }
  new_var[1] = *((unsigned char *) (p + 0x3d8));
  new_var[0] = 0;
  if ((self[0] == 3) && (self[1] != 0))
  {
    new_var[0] = 1;
  }
  if (new_var[0] && ((*((int *) self[1])) == 0))
  {
    ((int *) self[1])[1] = new_var[1];
  }
  return 1;
}
