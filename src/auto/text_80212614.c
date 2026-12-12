// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec3;

void fn_80212614(char *self, float *v, float f)
{
  float z;
  float y;
  float x;
  if ((v[0] < (-1000.0f)) || (v[0] > 1000.0f))
  {
    v[2] = 0.0f;
    v[1] = 0.0f;
    v[0] = 0.0f;
  }
  x = v[0];
  y = v[1];
  z = v[2];
  *((int *) (self + 8)) = 1;
  *((float *) (self + 0xc)) = x;
  *((float *) (self + 0x10)) = y;
  *((float *) (self + 0x14)) = z;
  *((float *) (self + 0x18)) = f;
  if (y)
  {
  }
}
