// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short lbl_8055AA38;
int fn_8014DF1C(char *p)
{
  char *q = *((char **) (p + 0xe8));
  if (((*((short *) ((*((char **) (p + 0xe8))) + 0x130))) <= lbl_8055AA38) && ((*((short *) ((*((char **) (p + 0xe8))) + 0x136))) <= lbl_8055AA38))
  {
    return 0;
  }
  return 1;
}

int fn_8014DF4C(char *p) {
    short *q = (short *)(*(char **)(p + 0xe8) + 0x130);
    short g = lbl_8055AA38;
    return !(*q >= g);
}

int fn_8014DF70(char *p) { char *q = *(char **)(p + 0xe8); return lbl_8055AA38 < *(short *)(q + 0x136); }

int fn_8014DF94(char *p)
{
    return *(short *)(*(char **)(p + 0xe8) + 0x13c) > lbl_8055AA38;
}

int fn_8014DFB8(char *p) {
    char *q = *(char **)(p + 0xe8);
    int i;
    for (i = 0; i < 4; i++) {
        if (*(short *)(q + 0x130 + 0x12 + i * 6) > lbl_8055AA38) return 1;
    }
    return 0;
}

int fn_8014DFF4(void *self)
{
    char *obj = *(char **)((char *)self + 0xe8);
    return *(short *)(obj + 0x15a) < lbl_8055AA38;
}

int fn_8014E018(char *p) { char *q = *(char **)(p + 0xe8); return lbl_8055AA38 < *(short *)(q + 0x160); }

