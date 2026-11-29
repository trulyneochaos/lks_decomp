// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0(void *);
extern int fn_80153F00(int);
extern void fn_801703C8(void *, int);
int fn_8017DC48(void *self, int mode)
{
    int value;

    if (mode != 2) {
        return 0;
    }
    value = fn_80153F00((short)fn_8016FEB0(self));
    fn_801703C8((char *)self + 8, value);
    return 1;
}
