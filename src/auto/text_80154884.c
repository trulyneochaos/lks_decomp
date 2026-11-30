// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8012FEAC(void);
extern void *fn_8013001C(void *);
extern unsigned int fn_80131868(void *, int, int);
unsigned int fn_80154884(char *self, int a, int b)
{
    unsigned int r;
    *(int *)(self + 0x20) = b;
    r = fn_80131868(fn_8013001C(fn_8012FEAC()), a, b);
    *(unsigned int *)(self + 0x10) = r;
    return (-r | r) >> 31;
}
