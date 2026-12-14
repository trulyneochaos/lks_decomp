// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800D77B4(char *dst, const char *src)
{
    int i;
    for (i = 0; i < 6; i++) {
        *(unsigned int *)(dst + 0xe0 + i * 8) = *(const unsigned int *)(src + i * 8);
        *(unsigned int *)(dst + 0xe4 + i * 8) = *(const unsigned int *)(src + i * 8 + 4);
    }
    dst[0xfc] = 2;
}
typedef struct {
    unsigned int a, b;
} Pair_800D77B4;

typedef struct {
    unsigned char pad0[0xe0];
    Pair_800D77B4 arr[6];
    unsigned char flags;
} S800D77B4;

