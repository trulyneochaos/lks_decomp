// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char *fn_800F0DE4(char *p)
{
    *(unsigned char *)(p + 0x202a3) = 1;
    return p;
}

#pragma global_optimizer off
int fn_800F0DF4(char *p)
{
  p[0x202a3] = 0;
}
volatile int fn_800F0E04(char *p)
{
  *((unsigned char *) (p + 0x202a4)) = 1;
}

volatile unsigned char fn_800F0E14(char *p)
{
  unsigned int new_var;
  p[0x202a4] = 0;
  new_var = p[0x202a4];
  p[0x202a4] = 0 * new_var;
}

#pragma global_optimizer off
unsigned char fn_800F0E24(unsigned char *self) { unsigned char *p = self + 0x202a4; unsigned char c = *p; *p = c; return c; }
volatile unsigned char fn_800F0E30(char *p)
{
  p[0x202a6 & 0xFFFFFFFFFFFFFFFF] = 1;
}

volatile unsigned long fn_800F0E40(char *p)
{
  p[0, 0x202a6] = 0;
}

volatile int fn_800F0E50(char *self)
{
  int new_var;
  new_var = 1;
  self[0x202a5] = new_var;
}

int fn_800F0E60(char *self)
{
  int new_var;
  new_var = 0;
  if ((!new_var) && (!new_var))
  {
  }
  if (!new_var)
  {
  }
  self[0x202a5] = new_var;
}

volatile char fn_800F0E70(char *self)
{
  int new_var;
  new_var = 1;
  self[0x202a7] = new_var;
}
#pragma global_optimizer reset
char *fn_800F0E80(char *p)
{
    *(unsigned char *)(p + 0x202a7) = 0;
    return p;
}

