// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { int a[12]; } Blob30;

extern int fn_801C3170(void*);
int fn_803473B8(char *p)
{
    return fn_801C3170(p + 0xb4);
}

extern char lbl_804E7154[];
void *fn_803473C0(void)
{
    return lbl_804E7154;
}

#pragma optimize_for_size on
void fn_803473CC(char *p, char *src, int v)
{
    unsigned int idx = *(unsigned int *)(p + 0x20c);
    Blob30 *dst;

    if (idx >= 0xa) return;
    dst = (Blob30 *)(p + idx * 0x34 + 4);
    *(unsigned int *)(p + 0x20c) = idx + 1;
    *dst = *(Blob30 *)src;
    *(int *)((char *)dst + 0x30) = v;
}
#pragma optimize_for_size reset
