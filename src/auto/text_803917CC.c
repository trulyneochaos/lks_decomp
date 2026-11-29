// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8015371C(void);
extern void fn_80153EB4(void *, int);
void fn_803917CC(void *object, short value)
{
    *(short *)((char *)object + 8) = value;
    fn_80153EB4(fn_8015371C(), *(short *)((char *)object + 8));
}
