// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80122B48(void *, void *);
extern void PSMTXInverse(void *, void *);
extern void fn_80123300(void *, void *);
int fn_801E2C48(char *self)
{
    float output[3][4];
    float input[3][4];

    fn_80122B48(input, self + 0x60);
    PSMTXInverse(input, output);
    fn_80123300(output, self);
    return 1;
}
