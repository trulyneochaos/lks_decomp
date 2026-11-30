// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8011C8F4(char *);
int fn_800B4220(char *self)
{
    unsigned int i;

    for (i = 0; i < 0x1e; i++) {
        if (fn_8011C8F4(*(char **)(self + 0x77e4) + i * 0x6c8) != 0)
            return 1;
    }
    return 0;
}
