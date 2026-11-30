// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma dont_inline on
void fn_801CAE38(void *unused, char **pp)
{
    char *p = *pp;

    *p = 0x1c;
    *pp = p + 1;
    p[1] = 0x0e;
    *pp = p + 2;
    *(unsigned short *)(p + 2) = 0;
    *pp += 2;
}

void fn_801CAE74(void *unused, char **pp)
{
    char *p = *pp;

    *p = 0x1c;
    *pp = p + 1;
    p[1] = 6;
    *pp = p + 2;
    *(unsigned short *)(p + 2) = 1;
    *pp += 2;
    **pp = 0x12;
    (*pp)++;
}

void fn_801CAEC0(void *unused, char **pp)
{
    char *p = *pp;

    *p = 0x0a;
    *pp = p + 1;
}

void fn_801CAED8(void* unused, char** pp)
{
    *(*pp)++ = 0x1d;
    *(*pp)++ = 10;
    *(short*)(*pp) = 0;
    *pp += 2;
}

void fn_801CAED8(void *unused, char **pp);
void fn_801CAF14(void *unused, char **pp)
{
    fn_801CAED8(unused, pp);
}

void fn_801CAF18(void* unused, char** pp) { fn_801CAED8(unused, pp); }
