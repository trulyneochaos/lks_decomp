// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
void fn_802BD94C(char *self, int i);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_802BDA0C(char *self, int key)
{
    int off, i;

    for (i = 0, off = 0; i < *(unsigned short *)(self + 0xaa0); i++, off += 0x10) {
        char *next, *p;

        if (*(unsigned char *)(self + 0xa00 + i) != 1)
            continue;
        for (p = self + off; (next = *(char **)(p + 0xc)) != 0; p = next) {
            if (*(short *)p == key) {
                fn_802BD94C(self, i);
                break;
            }
        }
    }
}
