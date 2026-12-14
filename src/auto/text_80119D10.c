// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma global_optimizer off
#pragma optimize_for_size on
void fn_80119D10(char *p, unsigned int id, unsigned char value)
{
    unsigned int n = *(unsigned short *)(p + 0xc28);
    char *e = *(char **)(p + 0xcb8);
    char *found;
    unsigned int i;

    for (i = 0; i < n; i++) {
        switch (*(signed char *)(e + 0x14c)) {
        case 0:
        case 2:
        case 3:
            if (*(unsigned short *)(e + 0x154) == id) {
                found = e;
                goto done;
            }
            break;
        }
        e += 0x160;
    }
    found = 0;
done:
    if (found != 0) {
        *(unsigned char *)(found + 0x156) = value;
    }
}

#pragma global_optimizer off
#pragma optimize_for_size on
unsigned char fn_80119D78(char *p, unsigned int id)
{
    unsigned int n = *(unsigned short *)(p + 0xc28);
    char *e = *(char **)(p + 0xcb8);
    char *t;
    unsigned int i;
    signed char c;

    for (i = 0; i < n; i++) {
        c = *(signed char *)(e + 0x14c);
        switch (c) {
        case 0:
        case 2:
        case 3:
            if (*(unsigned short *)(e + 0x154) == id) {
                t = e;
                goto found;
            }
            break;
        }
        e += 0x160;
    }
    t = 0;
found:
    if (t != 0) return *(unsigned char *)(t + 0x156);
    return 0;
}
#pragma global_optimizer off
void fn_80119DE8(int p, unsigned short id, int v) {
    int i;
    unsigned int n;
    unsigned char *e;
    unsigned char *t;
    signed char c;

    n = *(unsigned short *)(p + 0xc28);
    e = *(unsigned char **)(p + 0xcb8);
    for (i = 0; i < n; i++) {
        c = *(signed char *)(e + 0x14c);
        switch (c) {
        case 0:
        case 2:
        case 3:
            if (*(unsigned short *)(e + 0x154) == id) {
                t = e;
                goto found;
            }
            break;
        }
        e += 0x160;
    }
    t = 0;
found:
    if (t != 0) {
        *(int *)(t + 0x158) = v;
    }
}
#pragma global_optimizer reset
int fn_80119E50(char *self, unsigned int id)
{
  unsigned short n = *((unsigned short *) (self + 0xc28));
  char *p = *((char **) (self + 0xcb8));
  unsigned int i;
  for (i = 0; i < n; i++, p += 0x160)
  {
    switch (*((signed char *) (p + 0x14c)))
    {
      case 0:

      case 2:

      case 3:
        if ((*((unsigned short *) (p + 0x154))) != id)
      {
        break;
      }
        if (self || id)
      {
        goto found;
      }
      else
      {
        goto found;
      }

    }

  }

  p = 0;
  found:
  if (p != 0)
  {
    return *((int *) (p + 0x158));
  }

  return -1;
}
#pragma optimize_for_size reset
#pragma global_optimizer reset

