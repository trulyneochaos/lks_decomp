// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_800EF08C(char *p, int id);
typedef struct { char b[0x10]; } Elem;
int fn_800F1B28(char *p, int id)
{
    int i;

    if (*(char **)(p + 0xc4) == 0)
        return 0;
    for (i = 0; i < *(short *)(p + 0xc8); i++) {
        if (fn_800EF08C(*(char **)(p + 0xc4) + i * 0x10, id))
            return 1;
    }
    return 0;
}
