// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned int id;
    unsigned int val;
} Pair;

extern const Pair lbl_80476D9C[4];
int fn_8005FE94(int);
int fn_801917E0(void *, int);
void fn_80232BEC(int, int, int);
int fn_801A2050(void *, int, int);
#pragma use_lmw_stmw on
typedef struct { Pair p[4]; } Pair4;

static inline void copyPairs(Pair *d, const Pair *s)
{
    *d++ = *s++;
    *d++ = *s++;
    *d++ = *s++;
    *d++ = *s++;
}

static inline void copyPairs2(Pair *d, const Pair *s)
{
    *d = *s;
    d++;
    s++;
    *d = *s;
    d++;
    s++;
    *d = *s;
    d++;
    s++;
    *d = *s;
}

static void copyMem(void *d, const void *s, unsigned int n)
{
    unsigned int *dp = (unsigned int *)d;
    const unsigned int *sp = (const unsigned int *)s;
    unsigned int count = n;
    while (count--)
        *dp++ = *sp++;
}

int fn_80234DD4(int a)
{
    Pair tbl[4];
    void *msg;
    int base = 0x132e;
    int i;

    copy(tbl, lbl_80476D9C);
    msg = (void *)fn_8005FE94(0);
    if (fn_801917E0(msg, 0xa0d) != 0) {
        base += 0x32;
    }
    for (i = 0; i < 4; i++) {
        if (fn_801917E0(msg, tbl[i].id) == 0) {
            continue;
        }
        if (fn_801917E0(msg, tbl[i].val) == 0) {
            continue;
        }
        fn_80232BEC(a, base + i, -1);
        fn_801A2050(msg, tbl[i].id, 1);
        return 1;
    }
    return 0;
}
