// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8020D708(int a, int *p, unsigned int mask)
{
    if ((mask & 0x2) && *p >= 0x7e4 && *p <= 0x7e8) return 1;
    if ((mask & 0x4) && *p >= 0x7e9 && *p <= 0x7ed) return 1;
    if ((mask & 0x8) && *p >= 0x7ee && *p <= 0x7f2) return 1;
    if ((mask & 0x10) && *p >= 0x7f3 && *p <= 0x7f7) return 1;
    if ((mask & 0x20) && *p >= 0x7f8 && *p <= 0x7fc) return 1;
    if ((mask & 0x40) && *p >= 0x7fd && *p <= 0x801) return 1;
    if ((mask & 0x80) && *p >= 0x811 && *p <= 0x815) return 1;
    if ((mask & 0x100) && *p >= 0x820 && *p <= 0x824) return 1;
    if ((mask & 0x200) && *p >= 0x825 && *p <= 0x829) return 1;
    if ((mask & 0x400) && *p >= 0x82a && *p <= 0x82e) return 1;
    if ((mask & 0x800) && *p >= 0x82f && *p <= 0x833) return 1;
    if ((mask & 0x1000) && *p >= 0x834 && *p <= 0x838) return 1;
    if ((mask & 0x2000) && *p >= 0x839 && *p <= 0x83d) return 1;
    if ((mask & 0x4000) && *p >= 0x83e && *p <= 0x841) return 1;
    if ((mask & 0x8000)
        && ((*p >= 0x803 && *p <= 0x807) || (*p >= 0x843 && *p <= 0x851)
            || (*p >= 0x85c && *p <= 0x860) || (*p >= 0x80c && *p <= 0x810)))
        return 1;
    if ((mask & 0x20000) && *p >= 0x7da && *p <= 0x7e3) return 1;
    return 0;
}

int fn_8020D980(int unused, char b, unsigned int mask)
{
    if ((mask & 1) && b == 1)
        return 1;
    if ((mask & 2) && b == 2)
        return 1;
    if ((mask & 4) && b == 3)
        return 1;
    return 0;
}
