// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800B06CC(char *self, float *out)
{
    out[0] = *(float *)(self + 0x4b4);
    out[1] = *(float *)(self + 0x4b8);
    out[2] = *(float *)(self + 0x4bc);
}

int fn_800B06E8(int param_1)
{
    return *(int *)(*(int *)(param_1 + 0x77e8) + 0xc);
}
