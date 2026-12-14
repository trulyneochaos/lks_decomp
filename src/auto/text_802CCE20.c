// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec3 {
    float x, y, z;
} Vec3;

extern int fn_802CCC08(void *, void *, void *);
extern void fn_802CCBDC(void *, void *);
extern void fn_8004BDB4(void *, void *);
extern float lbl_8055DAEC;
void fn_802CCE20(Vec3 *dst, int *param_2)
{
  int *src = (int *) param_2[1];
  Vec3 vec;
  Vec3 local;
  Vec3 *new_var;
  int arg;
  int v;
  if (src)
  {
    arg = src[2];
    vec.x = lbl_8055DAEC;
    vec.y = lbl_8055DAEC;
    vec.z = lbl_8055DAEC;
    if (fn_802CCC08(src, &vec, (void *) arg) == 0)
    {
      fn_802CCBDC(&local, src);
      fn_8004BDB4(&vec, &local);
    }
    *((Vec3 *) dst) = *(new_var = &(*((Vec3 *) (&vec))));
  }
  else
  {
    v = param_2[3];
    arg = param_2[4];
    if ((!v) && (!v))
    {
    }
    ((int *) dst)[0] = v;
    ((int *) dst)[1] = arg;
    v = param_2[5];
    ((int *) dst)[2] = v;
  }
}
