// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055D940;
void fn_802BD66C(void *self)
{
    float value = lbl_8055D940;

    *(short *)self = -1;
    *(float *)((char *)self + 0x4) = value;
    *(int *)((char *)self + 0x8) = 0;
    *(int *)((char *)self + 0xc) = 0;
}

#pragma optimize_for_size on
void *fn_802BD68C(void *self)
{
    while (*(void **)((char *)self + 0xc) != 0) {
        self = *(void **)((char *)self + 0xc);
    }
    return self;
}
#pragma optimize_for_size reset
int fn_802BD6A4(void *self)
{
    int count = 0;
    while (self != 0) {
        self = *(void **)((char *)self + 0xc);
        count++;
    }
    return count;
}

