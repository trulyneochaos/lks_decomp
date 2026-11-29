// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80106DE8(void *);
int fn_80105158(void *self)
{
    signed char *entry = fn_80106DE8((char *)self + 0xC);
    if (entry != 0) {
        return entry[0xD];
    }
    return -1;
}
