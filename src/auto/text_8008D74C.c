// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8008D74C(unsigned int bit, int set, unsigned int *arr)
{
    unsigned int n = bit >> 5;
    unsigned int mask = 1 << (bit & 0x1f);

    if (set != 0) {
        arr[n] |= mask;
    } else {
        arr[n] &= ~mask;
    }
}

void fn_8008D78C(unsigned int bit, int set, unsigned short *arr)
{
  unsigned int mask = 1 << (bit & 0xf);
  unsigned int n = bit >> 4;
  unsigned int v;
  unsigned int *new_var;
  new_var = &v;
  if (0 != set)
  {
    if (((!set) && (!set)) && (!set))
    {
    }
    v = arr[n];
    if (!mask)
    {
    }
    v |= mask;
    arr[n] = *new_var;
  }
  else
  {
    v = arr[n];
    arr[n] = (v &= ~mask);
  }
}

void fn_8008D7CC(int idx, int set, unsigned char *p)
{
  unsigned char *new_var;
  int i = idx / 8;
  int bit = 1 << (idx % 8);
  if (set != 0)
  {
    new_var = &p[i];
    p[i] = (*new_var) | bit;
  }
  else
  {
    p[i] = p[i] & (~bit);
  }
}

int fn_8008D818(unsigned int bit, unsigned int *arr) {
    return (arr[bit >> 5] & (1u << (bit & 0x1f))) != 0;
}

int fn_8008D840(unsigned bit, unsigned short *arr) { return (arr[bit >> 4] & (1 << (bit & 0xf))) != 0; }

int fn_8008D868(int idx, unsigned char *bits)
{
    return (bits[idx / 8] & (1 << (idx % 8))) != 0;
}

