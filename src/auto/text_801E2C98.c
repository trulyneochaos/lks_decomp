// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80122B48(void *, void *);
extern void fn_803A680C(void *, void *, void *);
extern void fn_80123300(void *, void *);
int fn_801E2C98(char *self)
{
    float output[3][4];
    float input1[3][4];
    float input2[3][4];

    fn_80122B48(input1, self + 0x60);
    fn_80122B48(input2, self + 0xc0);
    fn_803A680C(input1, input2, output);
    fn_80123300(output, self);
    return 1;
}
