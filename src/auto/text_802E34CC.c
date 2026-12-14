// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_802E34CC(char *self)
{
    char *p = *(char **)(self + 0x4);

    *(unsigned char *)(self + 0x1601) = 2;
    if (*(unsigned char *)(p + 0xBE5) != 0) {
        fn_80166D8C(p);
    }
}
