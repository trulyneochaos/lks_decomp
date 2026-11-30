// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8033FF90(void *self, int v);
void fn_802E346C(unsigned char *self, int v, unsigned char f)
{
    self[0x1601] = 1;
    *(int *)(self + 8) = 0x82;
    fn_8033FF90(self, 0x82);
    *(int *)(self + 0x1608) = v;
    self[0x160c] = f;
}
