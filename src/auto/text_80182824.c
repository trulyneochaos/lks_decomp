#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *fn_800730CC(void *);
void *fn_8031F828(void *, int, int);
void fn_80051F18(void);
void fn_80182824(char *p, void *a)
{
    int i = 0;
    int n = 0x80;

    while (n-- > 0) {
        ((int *)p)[i++] = 0;
    }
    *(void **)(p + 0x200) = fn_8031F828(fn_800730CC(a), 0, 0x80);
    fn_80051F18();
}
