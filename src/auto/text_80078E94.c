// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80078BD0(float *p);
void fn_80078E94(unsigned char *self)
{
    self[0x2] = 0;
    memset(self + 4, 0, 0x19c);
    *(signed char *)(self + 0x190) = -1;
    fn_80078BD0((float *)(self + 0x1ac));
}
