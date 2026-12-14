
// Code of main that had no source file yet: decomp.wtf gave it this one.

// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int pad[0x288 / 4];
    int f[10];
} Blk;

typedef struct {
    char pad[0x77e4];
    Blk *blk;
} Self;

extern char *fn_8005FE94(int);
extern char fn_80181F7C(char *, int);
int fn_800B4AC0(int *self)
{
    char *p;
    int count;
    int c;

    p = (char *)self[0x77e4 / 4];
    count = 0;
    if (*(int *)(p + 0x288 + 0x0) != 0) count++;
    if (*(int *)(p + 0x288 + 0x6c8) != 0) count++;
    if (*(int *)(p + 0x288 + 0xd90) != 0) count++;
    if (*(int *)(p + 0x288 + 0x1458) != 0) count++;
    if (*(int *)(p + 0x288 + 0x1b20) != 0) count++;
    if (*(int *)(p + 0x288 + 0x21e8) != 0) count++;
    if (*(int *)(p + 0x288 + 0x28b0) != 0) count++;
    if (*(int *)(p + 0x288 + 0x2f78) != 0) count++;
    if (*(int *)(p + 0x288 + 0x3640) != 0) count++;
    if (*(int *)(p + 0x288 + 0x3d08) != 0) count++;
    c = fn_80181F7C((char *)fn_8005FE94(0) + 0x32030, 0x29);
    return (unsigned char)(((c - count) & ~count) >> 1) >> 31;
}
