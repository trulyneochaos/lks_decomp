// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8006DF44(char *p)
{
    unsigned int b;

    if (*(int *)(p + 0x90) == 0) {
        b = 0;
    } else {
        b = (unsigned int)__cntlzw(*(unsigned int *)(p + 8) - 1) >> 5;
    }
    if (b != 0) {
        if (*(int *)(p + 4) == 0) {
            goto done;
        }
    }
    return;
done:
    fn_803ACCEC(p + 0xa8);
    *(int *)(p + 8) = 0;
    *(int *)(p + 4) = 0;
    *(int *)(p + 0xc) = 0;
    *(char *)(p + 0x10) = 0;
    *(int *)(p + 0x90) = 0;
    *(int *)(p + 0x94) = 0;
    *(int *)(p + 0x98) = 0;
    *(int *)(p + 0x9c) = 0;
    *(int *)(p + 0xa4) = 0;
    *(int *)(p + 0xa0) = 0;
    *(int *)(p + 0xe8) = 0;
}
