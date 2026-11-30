extern void *fn_8029EFF0(void *, int, int);

typedef struct Blk24 {
    long long w[3];
} Blk24;

void fn_802E86C4(void *dst, char *src, void *a)
{
    *(Blk24 *)dst = *(Blk24 *)fn_8029EFF0(a, *(int *)(src + 8), 0x18);
}
