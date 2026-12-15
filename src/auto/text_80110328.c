// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char pad[0x1c];
    int w[7];
} Buf;

extern void fn_8010F7B8(void *p);
extern int fn_8010FB78(void *node, void *a, void *b, int n);
extern void fn_8010F7EC(void *dst, const void *src);
extern void fn_80066B30(void *dst, void *src);
extern int fn_800A60CC(void *p);
extern void fn_800A5FFC(void *dst, void *src);
extern void fn_800A6064(void *dst, void *src);
extern float PSVECSquareDistance(const void *a, const void *b);
int fn_80110328(char *self, char *a, void *b, void *c, int n, float dist)
{
    char *p;
    void *q;
    unsigned int count;
    int tmp[40];
    void *i;
    float d;
    float d2;
    float v[3];

    p = self + 8;
    count = 0;
    q = c;
    *(void **)((char *)tmp + 0x20) = self + 8;
    *(void **)((char *)tmp + 0x24) = self + 8;
    tmp[2] = 0;
    *(void **)((char *)tmp + 0x8) = 0;
    *(void **)((char *)tmp + 0xc) = self + 8;
    tmp[4] = *(int *)(self + 8);
    tmp[6] = 0;
    *(void **)((char *)tmp + 0x1c) = self + 8;
    *(void **)((char *)tmp + 0x0) = self + 8;
    *(void **)((char *)tmp + 0x10) = self + 8;
    *(void **)((char *)tmp + 0x18) = self + 0x10;
    d2 = dist * dist;
    fn_8010F7B8((char *)tmp + 0x88);
    i = 0;
    if (n == 0)
        goto done;
    while (*(void **)((char *)tmp + 0x20) != 0) {
        if ((unsigned int)fn_8010FB78(*(void **)((char *)tmp + 0x20), a, (char *)tmp + 0x88, 1) >= 1) {
            fn_80066B30((char *)tmp + 0x6c, (char *)tmp + 0x88);
            if (fn_800A60CC((char *)tmp + 0x6c) != 0) {
                fn_800A5FFC((char *)tmp + 0x50, (char *)tmp + 0x6c);
                *((int *)((char *)tmp + 0x6c)) = *((int *)((char *)tmp + 0x50));
                *((int *)((char *)tmp + 0x70)) = *((int *)((char *)tmp + 0x54));
                *((int *)((char *)tmp + 0x74)) = *((int *)((char *)tmp + 0x58));
                *((int *)((char *)tmp + 0x78)) = *((int *)((char *)tmp + 0x5c));
                *((int *)((char *)tmp + 0x7c)) = *((int *)((char *)tmp + 0x60));
                *((int *)((char *)tmp + 0x80)) = *((int *)((char *)tmp + 0x64));
                *((int *)((char *)tmp + 0x84)) = *((int *)((char *)tmp + 0x68));
            }
            if (fn_800A60CC((char *)tmp + 0x6c) != 0) {
                v[0] = *(float *)((char *)tmp + 0x90 + 0xc);
                v[1] = *(float *)((char *)tmp + 0x90 + 0x1c);
                v[2] = *(float *)((char *)tmp + 0x90 + 0x2c);
                d = PSVECSquareDistance(b, v);
                if (d2 <= d) {
                    fn_8010F7EC(q, (char *)tmp + 0x6c);
                    count++;
                    n--;
                    *(int *)((char *)q + 0x20) = *(int *)(*(char **)((char *)tmp + 0x20) + 0x50);
                    *(float *)((char *)q + 0x1c) = d;
                    q = (char *)q + 0x24;
                    if (n < 1)
                        goto done;
                    goto next;
                }
            }
            fn_800A6064((char *)tmp + 0x34, (char *)tmp + 0x6c);
            *((int *)((char *)tmp + 0x6c)) = *((int *)((char *)tmp + 0x34));
            *((int *)((char *)tmp + 0x70)) = *((int *)((char *)tmp + 0x38));
            *((int *)((char *)tmp + 0x74)) = *((int *)((char *)tmp + 0x3c));
            *((int *)((char *)tmp + 0x78)) = *((int *)((char *)tmp + 0x40));
            *((int *)((char *)tmp + 0x7c)) = *((int *)((char *)tmp + 0x44));
            *((int *)((char *)tmp + 0x80)) = *((int *)((char *)tmp + 0x48));
            *((int *)((char *)tmp + 0x84)) = *((int *)((char *)tmp + 0x4c));
            if (fn_800A60CC((char *)tmp + 0x6c) == 0)
                goto next;
        }
    next:
        i = *(void **)((char *)tmp + 0x20);
        if (i != 0)
            *(void **)((char *)tmp + 0x20) = *(void **)((char *)i + 4);
        if (*(void **)((char *)tmp + 0x20) == i)
            break;
        if (n == 0)
            break;
    }
done:
    return count;
}
