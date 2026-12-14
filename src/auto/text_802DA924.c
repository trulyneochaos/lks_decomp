// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long lbl_80557BE0;
unsigned long fn_802DA924(void)
{
    return lbl_80557BE0;
}

void fn_802DA92C(void)
{
    lbl_80557BE0 = 0;
}

void fn_802DA938(char* self)
{
    int i;
    unsigned int* p;

    *(unsigned char*)(self + 4) = 0;
    *(unsigned char*)(self + 5) = 0;
    p = (unsigned int*)self;
    for (i = 0; i < 128; i++) {
        p[2] = 0;
        p += 7;
    }
    *(unsigned int*)(self + 0xe08) = 0;
    *(unsigned int*)(self + 0xe0c) = 0;
    *(unsigned int*)(self + 0xe14) = 0;
    *(unsigned char*)(self + 0xe1d) = 0;
}

