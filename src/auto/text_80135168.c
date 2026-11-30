// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80135168(char *self)
{
    char *e;
    unsigned int i;

    e = *(char **)(self + 0x14);
    for (i = 0; i < *(unsigned int *)(self + 0x1c); i++, e += 0x14) {
        if (*(unsigned int *)(e + 0xc) != 0xffffffff) {
            *(unsigned int *)(e + 0xc) = *(unsigned int *)(self + 0x14) + *(unsigned int *)(e + 0xc) * 0x14;
        } else {
            *(unsigned int *)(e + 0xc) = 0;
        }
        if (*(unsigned int *)(e + 0x10) != 0xffffffff) {
            *(unsigned int *)(e + 0x10) = *(unsigned int *)(self + 0x14) + *(unsigned int *)(e + 0x10) * 0x14;
        } else {
            *(unsigned int *)(e + 0x10) = 0;
        }
    }
}
