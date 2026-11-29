// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8033FF90(void *, int);
void fn_802E3414(unsigned char *self, int v)
{
    self[0x1601] = 1;
    *(int *)(self + 8) = 0x3f;
    fn_8033FF90(self, 0x3f);
    *(int *)(self + 0x1608) = v;
    self[0x160c] = 0;
}
