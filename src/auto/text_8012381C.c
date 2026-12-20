// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

volatile int fn_8012381C(float *param_1, int *param_2)
{
  int b;
  float f0;
  f0 = param_1[0];
  b = 0;
  if ((param_2[0] == 3) && (param_2[1] != 0))
  {
    b = 1;
  }
  if (b && ((*((int *) param_2[1])) == 1))
  {
    ((float *) param_2[1])[1] = f0;
  }
  f0 = param_1[1];
  b = 0;
  if ((param_2[2] == 3) && (param_2[3] != 0))
  {
    b = 1;
  }
  if (b && ((*((int *) param_2[3])) == 1))
  {
    ((float *) param_2[3])[1] = f0;
  }
  f0 = param_1[2];
  b = 0;
  if ((param_2[4] == 3) && (param_2[5] != 0))
  {
    b = 1;
  }
  if (!b)
  {
#ifdef __MWERKS__
    return;
#else
    return 0;
#endif
  }
  if ((*((int *) param_2[5])) != 1)
  {
#ifdef __MWERKS__
    return;
#else
    return 0;
#endif
  }
  ((float *) param_2[5])[1] = f0;
}
