// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void dtor_801C4224(void *, int);
extern void __dl__FPv(void *);
int dtor_8034008C(int p, int flag)
{
    if (p != 0) {
        dtor_801C4224((void *)(p + 8), -1);
        if (p != 0) {
            *(int *)(p + 4) = 0;
        }
        if (flag > 0) {
            __dl__FPv((void *)p);
        }
    }
    return p;
}
