// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80135E94(int a, int b, int c);
void fn_80137BA4(int a, short *p)
{
    fn_80135E94(a, *p, 0x1e);
}

#pragma optimize_for_size on
void *fn_80137BB0(void *self)
{
    void *p = *(void **)((char *)self + 0x28);
    if (p == 0) {
        return self;
    }
    while (*(void **)((char *)p + 0x28) != 0) {
        p = *(void **)((char *)p + 0x28);
    }
    return p;
}
#pragma global_optimizer off
void fn_80137BDC(int *dst, char *src, char mode)
{
    if (src == 0) {
        return;
    }
    switch (mode) {
    case 0:
        *dst = *(int *)(src + 0x20);
        break;
    case 1:
        *dst = *(int *)(src + 0x24);
        break;
    }
}
#pragma global_optimizer reset
