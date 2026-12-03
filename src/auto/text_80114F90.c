// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned int fn_80341FF8(char *p);
char *fn_80114F90(char *self, unsigned int id)
{
    int off = 0;
    unsigned int i = 0;
    for (; i < *(unsigned int *)(self + 0x56c); i++) {
        if (id == (fn_80341FF8(*(char **)(self + 0x568) + off) & 0xffff)) {
            return *(char **)(self + 0x568) + i * 0x20;
        }
        off += 0x20;
    }
    return 0;
}
