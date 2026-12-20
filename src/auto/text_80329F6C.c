// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80329EAC(const unsigned short *src, float *dst);
typedef struct { unsigned int pad : 8; unsigned int v : 12; unsigned int hi : 12; } F6C;
float fn_80329F6C(const unsigned char *param, float *self)
{
  unsigned short v;
  float out;
  float new_var;
  v = ((F6C *) (*((void **) param)))->v;
  fn_80329EAC(&v, &out);
  return (self[2] * (new_var = out)) + self[3];
}
