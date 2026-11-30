// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned char fn_80230F88(int* p) {
    return *(unsigned char *)(p[1] + 0x20);
}

unsigned short fn_80230F94(void *self)
{
    return **(unsigned short **)((char *)self + 4);
}

unsigned short fn_80230FA0(int* p) {
    return *(unsigned short *)(p[1] + 2);
}

int fn_80230FAC(int* p) {
    return p[1];
}
