// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short lbl_8055AA38;
extern float lbl_8055A980;
extern void fn_8014CE04(char *);

void fn_8014DC04(void)
{
}

void fn_8014DC08(char *p, short v)
{
    *(short *)(p + 0xc0) = v;
}

unsigned short fn_8014DC10(char *p)
{
    return *(unsigned short *)(p + 0xc0);
}

char *fn_8014DC18(char *p, int id)
{
    unsigned int n = *(unsigned short *)(p + 0xc0);
    unsigned int i;
    for (i = 0; i < n; i++) {
        if (*(short *)p == id) return p;
        p += 0xc;
    }
    return 0;
}

void fn_8014DC7C(char *p, short v)
{
    *(short *)(p + 0xe4) = v;
}

int fn_8014DC94(char *p)
{
    return *(short *)(p + 0xc2);
}

char *fn_8014DCC8(char *p)
{
    return *(char **)(p + 0xe8) + 0x130;
}

