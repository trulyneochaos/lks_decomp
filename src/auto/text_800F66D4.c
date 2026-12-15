// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
struct VTab { char pad[0x34]; void (*f34)(void *, int); };
typedef struct VTab VTab;
#if 0
#endif


int fn_800FB230(void *);
int fn_800FB248(void *, void *);
int fn_800FB914(void *);
int fn_800FBB5C(void *);
int fn_80397C58(void *, float);
float lbl_8055A0B0;

void fn_800F66D4(char *self, char *b, int *store)
{
    unsigned int i, count;
    char *e;

    if (b == 0)
        return;
    if (*(unsigned char *)(self + 0x44) != 0) {
        ((struct VTab *)*(void **)b)->f34(b, *(int *)(b + 0xe4));
        return;
    }
    e = *(char **)(self + 8);
    count = *(unsigned int *)(self + 4);
    for (i = 0; i < count; i++, e += 0x198) {
        if ((float)store[0] > *(float *)(e + 0x154))
            continue;
        if (*(float *)(e + 0x154) >= (float)store[1])
            continue;
        if ((float)store[2] > *(float *)(e + 0x15c))
            continue;
        if (*(float *)(e + 0x15c) >= (float)store[3])
            continue;
        if (!fn_800FB230(e + 0xc))
            continue;
        {
            float pos[4];
            fn_800FB248(e + 0xc, pos);
            if (fn_80397C58(pos, lbl_8055A0B0) == 0)
                continue;
        }
        fn_800FB914(e + 0xc);
        ((struct VTab *)*(void **)b)->f34(b, fn_800FBB5C(e + 0xc));
    }
}
