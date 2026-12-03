// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801336B4(char *, int *);
extern int fn_80133804(char *, int *);
extern void *fn_8023A920(void);
extern int fn_8023ADE8(void *self, int id, int a, float *out);
extern void fn_8013C20C(int *p, float f);
int fn_8013F254(char *self, int arg)
{
  short id;
  int i1;
  char *new_var;
  int i2;
  int i3;
  int i4;
  float values[3];
  float v;
  int cursor;
  int ret;
  cursor = arg;
  id = fn_801336B4(self, &cursor);
  i1 = fn_80133804(self, &cursor);
  i2 = fn_80133804(self, &cursor);
  i3 = fn_80133804(self, &cursor);
  i4 = fn_80133804(self, &cursor);
  ret = fn_8023ADE8(fn_8023A920(), id, (int) values, &v);
  fn_8013C20C((*((int **) (self + 8))) + (i1 * 2), values[0]);
  new_var = self + 8;
  fn_8013C20C((*((int **) new_var)) + (i2 * 2), values[1]);
  fn_8013C20C((*((int **) (self + 8))) + (i3 * 2), values[2]);
  fn_8013C20C((*((int **) (self + 8))) + (i4 * 2), v);
  return 0;
}
