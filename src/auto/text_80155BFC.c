// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80155CBC(char *self)
{
    *(int *)(self + 0x20) = *(int *)(self + 0x20) + 1;
}

int fn_80155CCC(char* p) {
    return *(int*)(p + 0x20);
}
