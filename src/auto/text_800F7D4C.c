// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_800FA03C(void);
extern int fn_800F9FEC(void);
void fn_800F7D4C(void)
{
    fn_800FA03C();
}

void fn_800F7D50(void)
{
    fn_800F9FEC();
}

void fn_800F7D54(unsigned char *self, unsigned char v)
{
    self[0x13f8] = v;
}

unsigned char fn_800F7D5C(unsigned char *self)
{
    return self[0x13fa];
}

void fn_800F7D64(unsigned char *self, unsigned char v)
{
    self[0x13fa] = v;
}

