// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800A047C();
extern void qsort(void *, int, int, void *);
void fn_800A08EC(unsigned short *p)
{
    qsort(p + 2, *p, 8, fn_800A047C);
}
