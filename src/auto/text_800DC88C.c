// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8004CCE0(void *, float, float, float);
extern void fn_8004BDB4(void *, const void *);
void *fn_800DC88C(void *self)
{
    float vec[3];

    *(int *)self = 0;
    fn_8004BDB4((char *)self + 4, fn_8004CCE0(vec, 0.0f, 0.0f, 0.0f));
    *(float *)((char *)self + 0x10) = 0.0f;
    return self;
}
