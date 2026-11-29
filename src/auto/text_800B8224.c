// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80122930(void *p);
void fn_800B8224(char *param_1)
{
    char *p = *(char **)(param_1 + 0x77e4);
    unsigned int i;

    for (i = 0; i < 0x1e; i++, p += 0x6c8) {
        if (*(int *)(p + 0x288) != 0) {
            fn_80122930(p + 0x2c);
        }
    }
}
