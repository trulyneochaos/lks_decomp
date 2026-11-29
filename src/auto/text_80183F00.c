// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80310564(void *, float, float, float, float);
void fn_80183F00(void *object, float value)
{
    unsigned int handle;
    volatile float *values = (volatile float *)object;
    unsigned int *owner = *(unsigned int **)object;

    values[1] = value;
    handle = owner[8];
    fn_80310564(&handle, values[1], values[2], values[3], values[4]);
}
