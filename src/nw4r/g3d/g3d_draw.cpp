// g3d_draw.cpp: native C++.

extern "C" int fn_80313548(char *a, char *b)
{
    if (*(unsigned short *)(a + 4) < *(unsigned short *)(b + 4))
        return 1;
    if (*(unsigned short *)(a + 4) > *(unsigned short *)(b + 4))
        return 0;
    return *(float *)a > *(float *)b;
}

extern "C" int fn_80313584(char *a, char *b)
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
