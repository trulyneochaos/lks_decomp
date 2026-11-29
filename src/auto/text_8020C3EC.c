// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8020C3EC(unsigned char **entry)
{
    if (*entry != 0 && (*entry)[0x16] != 0) {
        return 1;
    }
    return 0;
}
