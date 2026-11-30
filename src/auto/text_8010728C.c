// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char *fn_8010728C(void *param_1, unsigned int param_2)
{
    return *(char **)param_1 + param_2 * 0x320;
}

char *fn_8010729C(void *param_1, unsigned int param_2)
{
    if (param_2 >= 9) {
        return 0;
    }
    return *(char **)param_1 + param_2 * 0x320;
}

