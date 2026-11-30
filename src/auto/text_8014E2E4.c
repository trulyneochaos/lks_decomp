// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short lbl_8055AA38;
extern char lbl_804677E0[];
extern char lbl_804A2058[];
void OSReport(const char *, ...);
#pragma optimize_for_size on
unsigned char fn_8014E2E4(unsigned char *self)
{
    char *base = (char *)*(unsigned int *)(self + 0xe8) + 0x130;
    unsigned char count = 0;
    int off = 0x12;
    int i;

    for (i = 0; i < 4; i++) {
        if (*(short *)(base + off) > lbl_8055AA38) {
            count++;
        }
        off += 6;
    }
    return count;
}
#pragma global_optimizer off
void fn_8014E320(unsigned char *self, int value)
{
    if (value < 0 || value >= 7) {
        OSReport(lbl_804677E0 + 0xd);
        return;
    }
    *(unsigned char *)(*(unsigned char **)(self + 0xe8) + 0x194) = value;
}
int fn_8014E350(unsigned char *self)
{
    return (*(signed char **)(self + 0xe8))[0x194];
}

#pragma global_optimizer off
void fn_8014E360(unsigned char *self, int index)
{
  if ((index < 0) || (index >= 2))
  {
    OSReport(lbl_804677E0 + 0x25, lbl_804A2058, index);
    return;
  }
  *((unsigned char *) (((0, (*((unsigned char **) (self + 0xe8))) + 0x195)) + index)) = 0;
}
#pragma global_optimizer reset
