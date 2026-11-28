// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_804E17C0[];
extern unsigned char lbl_8055E4A0[8];
extern unsigned char lbl_80557C30;
extern void fn_80333520(int *, unsigned char);
extern void fn_80335098(int *, unsigned char, unsigned char);
void fn_803245B0(int *object)
{
  unsigned char *config;
  unsigned int *flags;
  unsigned int mode;
  unsigned char previous;
  if (!(*object))
  {
    return;
  }
  config = lbl_804E17C0;
  flags = (unsigned int *) (config + 8);
  mode = *flags;
  if ((mode & 4) && ((mode & 3) == 2))
  {
    unsigned int index = *((unsigned int *) (lbl_804E17C0 + 4));
    unsigned int format;
    *((volatile unsigned char *) 0xcc008000) = 0x61;
    *((volatile unsigned int *) 0xcc008000) = 0xfe07fc3f;
    format = lbl_8055E4A0[index];
    *((volatile unsigned char *) 0xcc008000) = 0x61;
    *((volatile unsigned int *) 0xcc008000) = ((lbl_804E17C0[3] << 16) | (format << 14)) | (((lbl_804E17C0[2] - 1) << 10) | (lbl_804E17C0[0] | (lbl_804E17C0[1] << 4)));
    *flags |= 1;
  }
  previous = lbl_80557C30;
  lbl_80557C30 = 0;
  fn_80333520(object, previous);
}

extern void fn_803335B0(int *, unsigned char);
void fn_8032465C(int *object)
{
  unsigned char *config;
  unsigned int *flags;
  unsigned int mode;
  unsigned char previous;
  if (!(*object))
  {
    return;
  }
  config = lbl_804E17C0;
  flags = (unsigned int *) (config + 8);
  mode = *flags;
  if ((mode & 4) && ((mode & 3) == 2))
  {
    unsigned int index = *((unsigned int *) (lbl_804E17C0 + 4));
    unsigned int format;
    *((volatile unsigned char *) 0xcc008000) = 0x61;
    *((volatile unsigned int *) 0xcc008000) = 0xfe07fc3f;
    format = lbl_8055E4A0[index];
    *((volatile unsigned char *) 0xcc008000) = 0x61;
    *((volatile unsigned int *) 0xcc008000) = ((lbl_804E17C0[3] << 16) | (format << 14)) | (((lbl_804E17C0[2] - 1) << 10) | (lbl_804E17C0[0] | (lbl_804E17C0[1] << 4)));
    *flags |= 1;
  }
  previous = lbl_80557C30;
  lbl_80557C30 = 0;
  fn_803335B0(object, previous);
}

void fn_80324708(int *object)
{
    unsigned int mode;
    unsigned char previous;

    if (!*object)
        return;
    mode = *(unsigned int *)(lbl_804E17C0 + 8);
    if ((mode & 4) && (mode & 3) == 2) {
        unsigned int index = *(unsigned int *)(lbl_804E17C0 + 4);
        unsigned int format;
        *(volatile unsigned char *)0xcc008000 = 0x61;
        *(volatile unsigned int *)0xcc008000 = 0xfe07fc3f;
        format = lbl_8055E4A0[index];
        *(volatile unsigned char *)0xcc008000 = 0x61;
        *(volatile unsigned int *)0xcc008000 =
            (lbl_804E17C0[3] << 16 | format << 14) |
            ((lbl_804E17C0[2] - 1) << 10 | (lbl_804E17C0[0] | lbl_804E17C0[1] << 4));
        *(unsigned int *)(lbl_804E17C0 + 8) |= 1;
    }
    previous = lbl_80557C30;
    lbl_80557C30 = 0;
    fn_80335098(object, lbl_804E17C0[3], previous);
}

