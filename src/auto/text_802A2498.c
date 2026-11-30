// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern char *fn_8005FE94(int);
void *memcpy(void *, const void *, unsigned int);

void fn_802A2498(unsigned char *self)
{
    short a = *(short *)(self + 0x34);
    char *g = fn_8005FE94(0);
    short b = *(short *)(g + 0x5e);

    if (self[0x24] != 0) {
        g = fn_8005FE94(0);
        memcpy(g + 0x50, self + 0x26, 0x10);
    }
    if (a == 3 || b == 3) {
        g = fn_8005FE94(0);
        *(short *)(g + 0x5e) = 3;
    }
}
