typedef struct Unk801050C8 {
    unsigned char pad_00[0x34];
    int unk_34;
    int unk_38;
    int unk_3C;
    int unk_40;
} Unk801050C8;

typedef struct V3 { float x, y, z; } V3;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8012D714(char *p, float *v, float w)
{
  float z;
  float y;
  float *new_var;
  float x;
  x = v[0];
  y = v[1];
  z = v[2];
  *((unsigned char *) (p + 0x30)) = 1;
  *((float *) (p + 0x34)) = x;
  *((float *) (p + 0x38)) = y;
  *((float *) (p + 0x3c)) = z;
  new_var = &w;
  *((float *) (p + 0x40)) = *new_var;
}

void fn_8012D73C(char *p, float *v)
{
    float z;
    float y;
    float x;
    float *d = (float *)(p + 0x34);
    x = v[0];
    y = v[1];
    z = v[2];
    d[0] = x;
    d[1] = y;
    d[2] = z;
}

int *fn_8012D758(Unk801050C8 *self)
{
    return &self->unk_34;
}

void fn_800ED160(float *a, float *b, float t);
void fn_8012D760(char *a, char *b)
{
    float s = *(float *)(b + 0x40) + *(float *)(a + 0x40);
    fn_800ED160((float *)(a + 0x34), (float *)(b + 0x34), s * s);
}

void fn_8012D77C(char *p, float *q, float t) {
    float v = t + *(float *)(p + 0x40);
    fn_800ED160((float *)(p + 0x34), q, v * v);
}

void fn_8012D790(void)
{
}

