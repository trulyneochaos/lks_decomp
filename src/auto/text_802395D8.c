// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055CA0C;
int fn_802395D8(float *p)
{
  float cur = p[0];
  float max = p[1];
  float v;
  int same = cur == max;
  float *new_var;
  if (same)
  {
    return 0;
  }
  v = cur + p[2];
  new_var = &v;
  p[0] = *new_var;
  if (p[2] < lbl_8055CA0C)
  {
    if ((*new_var) <= max)
    {
      p[0] = max;
    }
  }
  else
    if ((*new_var) >= max)
  {
    p[0] = (cur = max);
  }
  return 1;
}

float fn_8023963C(float* p) {
    return p[0];
}

int fn_80239644(float* p) {
    return p[0] == p[1];
}

