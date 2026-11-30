// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8011E1B0(void *self);
void fn_8011DCB8(void *self);
void fn_800B29D8(char *param_1)
{
    char *p = *(char **)(param_1 + 0x77e4);
    unsigned int i;

    for (i = 0; i < 0x1e; i++, p += 0x6c8) {
        if (*(int *)(p + 0x288) != 0) {
            fn_8011E1B0(p);
            fn_8011DCB8(p);
        }
    }
}
