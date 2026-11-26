// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_802BBAAC(unsigned int *object, unsigned int value) {
    object[4] = value;
}

void fn_802BBAB4(int* p, int v) {
    p[1] = v;
}

void fn_802BBABC(int* p, int v) {
    p[2] = v;
}

void fn_802BBAC4(void *object, unsigned int value)
{
    *(unsigned int *)((unsigned char *)object + 0xC) = value;
}

