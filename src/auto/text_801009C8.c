// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct
{
    int a, b, c;
} Blob3;

void fn_8007E818(void *self, void *arg);
void fn_800FC174(void *self, void *arg);
void fn_801009C8(char *self, Blob3 *arg)
{
  Blob3 b;
  int f;
  Blob3 a;
  f = *((int *) (self + 0x90));
  if (f != 0)
  {
    a = *arg;
    fn_8007E818(((char *) f) + 4, &a);
  }
  f = *((int *) (self + 0x9b0));
  if (f != 0)
  {
    b = *arg;
    fn_800FC174((void *) (*((int *) (self + 0x9b0))), &b);
  }
}
