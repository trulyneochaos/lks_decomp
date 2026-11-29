// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_800FC288(void *o, void *arg2, float *out, void *arg3);
int fn_800F4A20(void *self, void *arg2, void *arg3)
{
    void *o = *(void **)((char *)self + 0xf88);
    float value;

    if (o != 0) {
        if (fn_800FC288(o, arg2, &value, arg3) != 0) {
            *(float *)((char *)arg2 + 4) = value;
            return 1;
        }
    }
    return 0;
}
