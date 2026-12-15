// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern unsigned short fn_80230F94(void *);
int fn_800B8814(char *self, int id)
{
    int buf[64];
    int count = 0;
    unsigned int i;
    char *q;
    char *o;
    int k;
    int j;

    for (i = 0, q = self; i < 0x40; i++, q += 4) {
        o = i < 0x40 ? *(char **)(q + 0x76e4) : 0;
        if (o != 0 && id == (unsigned short)fn_80230F94(o + 0x360)) {
            buf[count++] = *(int *)(o + 0x18);
        }
    }
    if (count != 0) {
        k = buf[0];
    } else {
        k = -1;
    }
    if ((unsigned int)(k + 0x10000) == 0xffff) {
        return 0;
    }
    for (j = 0; j < 0x40; j++) {
        char *s = *(char **)(self + j * 4 + 0x76e4);
        if (s != 0 && k == *(int *)(s + 0x18)) {
            return *(int *)(self + j * 4 + 0x76e4);
        }
    }
    return 0;
}
