// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
extern short lbl_8055AA38;
extern float lbl_8055A980;
extern void fn_8014CE04(char *);

void fn_8014DC04(void)
{
}

void fn_8014DC08(char *p, short v)
{
    *(short *)(p + 0xc0) = v;
}

unsigned short fn_8014DC10(char *p)
{
    return *(unsigned short *)(p + 0xc0);
}

char *fn_8014DC18(char *p, int id)
{
    unsigned int n = *(unsigned short *)(p + 0xc0);
    unsigned int i;
    for (i = 0; i < n; i++) {
        if (*(short *)p == id) return p;
        p += 0xc;
    }
    return 0;
}

void fn_8014DC44(char *p)
{
    int i;
    short v = lbl_8055AA38;
    float f = lbl_8055A980;
    char *q = p;
    for (i = 0; i < 16; i++) {
        *(short *)q = v;
        *(float *)(q + 4) = f;
        q += 0xc;
    }
    *(short *)(p + 0xc0) = 0;
}

char *fn_8014DC74(char *self) { return self + 0xc4; }

void fn_8014DC7C(char *p, short v)
{
    *(short *)(p + 0xe4) = v;
}

unsigned short fn_8014DC84(char *p)
{
    return *(unsigned short *)(p + 0xe4);
}

void fn_8014DC8C(char *p, short v)
{
    *(short *)(p + 0xc2) = v;
}

int fn_8014DC94(char *p)
{
    return *(short *)(p + 0xc2);
}

void fn_8014DC9C(char *self)
{
    int i;
    short v = lbl_8055AA38;
    for (i = 0; i < 16; i++)
        *(short *)(self + 0xc4 + i * 2) = v;
    *(short *)(self + 0xe4) = 0;
}

char *fn_8014DCC8(char *p)
{
    return *(char **)(p + 0xe8) + 0x130;
}

void fn_8014DCD4(char *self)
{
    fn_8014CE04(*(char **)(self + 0xe8));
}

#pragma global_optimizer off
char *fn_8014DCDC(char *self, int idx)
{
    if (idx < 0 || idx >= 16)
        return 0;
    return *(char **)(self + 0xe8) + idx * 6 + 0x130;
}
char *fn_8014DD08(char *self, short id, short *out)
{
    short i;
    if (out) *out = -1;
    for (i = 0; i < 16; i++) {
        if (id == *(short *)(*(char **)(self + 0xe8) + i * 6 + 0x130)) {
            if (out) *out = i;
            return *(char **)(self + 0xe8) + i * 6 + 0x130;
        }
    }
    return 0;
}
#pragma global_optimizer reset
int fn_8014DD6C(char *self, int id)
{
  short *p = (short *) ((*((char **) (self + 0xe8))) + 0x130);
  int i;
  for (i = 0; (i & 0xFFFFu) < 16; i++)
  {
    if ((*p) == id)
    {
      return i;
    }
    p += 3;
 do { } while (0);
  }

  return -1;
}
#pragma optimize_for_size reset
int fn_8014DDA0(char *self, int id)
{
    int r = -1;
    if (*(short *)(*(char **)(self + 0xe8) + 0x15a) == id) r = 7;
    return r;
}

int fn_8014DDBC(char *self, int id)
{
    int r = -1;
    if (*(short *)(*(char **)(self + 0xe8) + 0x160) == id) r = 8;
    return r;
}

int fn_8014DDD8(char *p, int v)
{
    int r = -1;
    if (*(short *)(*(char **)(p + 0xe8) + 0x166) == v) {
        r = 9;
    }
    return r;
}

#pragma optimize_for_size on
int fn_8014DDF4(char *p, int v)
{
    int i;
    struct E { short a; short b; short c; } *e = (struct E *)(*(char **)(p + 0xe8) + 0x130);
    for (i = 10; i < 16; i++) {
        if (v == e[i].a) {
            return i;
        }
    }
    return -1;
}
#pragma optimize_for_size reset
