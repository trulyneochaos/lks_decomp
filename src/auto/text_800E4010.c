// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800E34F4(char *, unsigned char);

#pragma optimize_for_size on
void fn_800E4010(char *p, int v, int set)
{
    if (set != 0) {
        *(unsigned short *)(p + 0x11c) |= v & 0xffff;
    } else {
        *(unsigned short *)(p + 0x11c) = *(unsigned short *)(p + 0x11c) & ~(v & 0xffff);
    }
}
#pragma optimize_for_size reset
unsigned short fn_800E4040(char *p)
{
    return *(unsigned short *)(p + 0x11c);
}

#pragma optimize_for_size on
int fn_800E4048(char *p, int mask)
{
    return (*(unsigned short *)(p + 0x11c) & (mask & 0xffff)) != 0;
}
#pragma optimize_for_size reset
void fn_800E4060(char *p, unsigned char v)
{
    fn_800E34F4(p + 0x24a4, v);
}

void fn_800E34FC(char *, unsigned char);
void fn_800E4068(char *p, unsigned char v)
{
    fn_800E34FC(p + 0x24a4, v);
}

