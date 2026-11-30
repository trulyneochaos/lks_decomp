// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_802417E4(char *p);
void fn_80242C7C(unsigned char *p)
{
    *(unsigned char *)(p + 0x6850) = 1;
}

void fn_80242C88(unsigned char *p)
{
    *(unsigned char *)(p + 0x6850) = 0;
}

void fn_80242C94(unsigned char *p)
{
    *(unsigned char *)(p + 0x6851) = 1;
}

void fn_80242CA0(unsigned char *p)
{
    *(unsigned char *)(p + 0x6851) = 0;
}

void fn_80242CAC(char *p) { *(unsigned char *)(p + 0x6851) = 0; fn_802417E4(p); }
