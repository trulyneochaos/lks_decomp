// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_802DAA58(char* self, unsigned int value)
{
    int i;
    int* p;

    if (value == *(unsigned char*)(self + 4))
        return;
    p = (int*)self;
    for (i = 0; i < 128; i++) {
        p[2] = 0;
        p += 7;
    }
    *(unsigned char*)(self + 4) = value;
}

void fn_802DAB04(char* self, unsigned int value)
{
    if (*(unsigned char*)(self + 5) != 0)
        return;
    *(int*)(self + 0xe08) = 0;
    *(int*)(self + 0xe0c) = 0;
    *(int*)(self + 0xe14) = 0;
    *(unsigned char*)(self + 5) = 1;
    *(unsigned char*)(self + 0xe1c) = 1;
    *(unsigned char*)(self + 0xe1d) = value;
}
