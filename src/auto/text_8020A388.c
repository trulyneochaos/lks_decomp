// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct SoundHeap {
    char pad0[0xf0];
    void *unkF0;
    void *unkF4;
    char padF8[4];
    void *unkFC;
    char pad100[0x12];
    unsigned short unk112;
    char pad114[6];
    unsigned short unk11A;
} SoundHeap;

static inline int same_key(void *list, int k, void *base, int n)
{
    return *(unsigned short *)(*(char **)((char *)list + k * 4) + 0xA) ==
           *(unsigned short *)((char *)base + n * 8);
}

extern void *fn_8007342C(unsigned int, void *);
extern void fn_8007351C(void *, void *);
extern void fn_803C7660(int, int, int);
extern void *__construct_new_array(void *, void *, void *, unsigned int, unsigned int);
extern void qsort(void *, unsigned int, unsigned int, void *);
extern int fn_8020A560();
extern int fn_8020A550();
void fn_8020A388(SoundHeap *self, void *heap)
{
    int i;
    int n;
    int k;
    void *arr;
    void *rec;
    unsigned short *p;

    self->unkF4 = fn_8007342C(self->unk112 << 2, heap);
    for (n = 0, k = 0, i = 0; n < self->unk112; n++, k += 0x14, i += 4)
        *(void **)((char *)self->unkF4 + i) = (char *)self->unkF0 + k;
    qsort(self->unkF4, self->unk112, 4, (void *)fn_8020A560);

    arr = fn_8007342C(0xc90, heap);
    if (arr != 0) {
        arr = __construct_new_array(arr, 0, 0, 8, 0x190);
    }
    fn_8007351C(arr, heap);
    fn_803C7660(0, 0, 0);

    n = 0;
    k = 0;
    while (k < self->unk112) {
        p = (unsigned short *)((char *)arr + n * 8);
        p[0] = *(unsigned short *)(*(char **)((char *)self->unkF4 + k * 4) + 0xA);
        p[1] = (unsigned short)k;
        p[2] = 0;
        rec = p + 4;
        while (k < self->unk112 &&
               *(unsigned short *)(*(char **)((char *)self->unkF4 + k * 4) + 0xA) ==
                   *(unsigned short *)((char *)arr + n * 8)) {
            k++;
            *(unsigned short *)((char *)arr + n * 8 + 4) = *(unsigned short *)((char *)arr + n * 8 + 4) + 1;
            if (k >= self->unk112)
                break;
            rec = p + 4;
        }
        n++;
        if (n >= 0x190)
            break;
    }
    self->unk11A = (unsigned short)n;
    qsort(arr, n, 8, (void *)fn_8020A550);
    self->unkFC = arr;
}
