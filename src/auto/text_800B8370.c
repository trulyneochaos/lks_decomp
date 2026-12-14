// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_800B8370(char *self, unsigned int id)
{
    int total = 0;
    char *p = *(char **)(self + 0x77e4);
    unsigned int i = 0;

    do {
        if (*(int *)(p + 0x288) != 0 && id == (unsigned char)fn_8011FB3C(p)) {
            total += (short)fn_80051510(fn_800EC4AC(p));
        }
        i++;
        p += 0x6c8;
    } while (i < 0x1e);
    return total;
}
