extern void *fn_8029EFF0(void *, int, int);

typedef struct Pair {
    int a;
    int b;
} Pair;

typedef struct Triple {
    Pair p[3];
} Triple;

void fn_802E86C4(void *dst, char *src, void *a)
{
    Pair *d = (Pair *)dst;
    Pair *s = (Pair *)fn_8029EFF0(a, *(int *)(src + 8), 0x18);

    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}
