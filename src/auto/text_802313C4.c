// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned char fn_802313C4(unsigned char **p)
{
    return **p;
}

unsigned char fn_802313D0(char **p) { return *(unsigned char *)(*p + 1); }

unsigned char fn_802313DC(unsigned char **p)
{
    return (*p)[2];
}

unsigned short fn_802313E8(int *p)
{
    return *(unsigned short *)(*p + 0x10) & 1;
}

unsigned short fn_802313F8(int *p)
{
    return *(unsigned short *)(*p + 0x10) >> 1 & 1;
}

int fn_80231408(char **p) { return (*(unsigned short *)(*p + 0x10) >> 2) & 1; }

int fn_80231418(char **p) { return (*(unsigned short *)(*p + 0x10) >> 3) & 1; }

int fn_80231428(char **p) { return (*(unsigned short *)(*p + 0x10) >> 4) & 1; }

unsigned int fn_80231438(char **p) { return (*(unsigned short *)(*p + 0x10) >> 5) & 1; }

int fn_80231448(char **p) { return *(unsigned short *)(*p + 0x12) == 0xffff; }

unsigned short fn_80231460(char **p) { return *(unsigned short *)(*p + 0x12); }

unsigned short fn_8023146C(char **p) { return *(unsigned short *)(*p + 0xe); }

void fn_80231478(int *p)
{
  *p = 0;
}
