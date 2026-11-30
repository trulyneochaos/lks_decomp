// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern void fn_8010E154(void *, int, int, int);
void fn_8010ABE8(char *p, int a, int b, int c)
{
    int off;
    unsigned int i;

    for (i = 0, off = 0; i < *(unsigned int *)p; off += 0x140, i++) {
        fn_8010E154((char *)*(void **)(p + 4) + off, a, b, c);
    }
}
