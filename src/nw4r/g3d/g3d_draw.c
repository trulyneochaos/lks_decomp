#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80313548(char *a, char *b)
{
    if (*(unsigned short *)(a + 4) < *(unsigned short *)(b + 4))
        return 1;
    if (*(unsigned short *)(a + 4) > *(unsigned short *)(b + 4))
        return 0;
    return *(float *)a > *(float *)b;
}

int fn_80313584(char *a, char *b)
{
    if (*(unsigned short *)(a + 4) < *(unsigned short *)(b + 4))
        return 1;
    if (*(unsigned short *)(a + 4) > *(unsigned short *)(b + 4))
        return 0;
    if (*(float *)a < *(float *)b)
        return 1;
    if (*(float *)a == *(float *)b &&
        *(unsigned short *)(a + 8) < *(unsigned short *)(b + 8))
        return 1;
    return 0;
}

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma pop
#pragma push
#pragma pop
#pragma push
#pragma pop
