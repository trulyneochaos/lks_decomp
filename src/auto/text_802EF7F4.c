// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_802EF654(void *, void *, void *);
void fn_802EF7F4(char *self, void *target)
{
    fn_802EF654(self + 0xb4, target, *(void **)(self + 0xcc));
}

void fn_802EF800(char *self, float f)
{
    int v = *(int *)(self + 0xcc);

    *(float *)(self + 0xd8) = f;
    *(int *)(self + 0xdc) = v;
    if (v != 0)
        return;
    *(float *)(self + 0xd4) = (float)(double)f;
}

