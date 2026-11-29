// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void (*lbl_8049F5D8[])(void*);
extern const float lbl_8055DAEC;

void fn_802CCC98(void *self)
{
    char *p = self;
    float zero = lbl_8055DAEC;
    *(int *)(p + 4) = 0;
    *(float *)(p + 0xC) = zero;
    *(float *)(p + 0x10) = zero;
    *(float *)(p + 0x14) = zero;
    *(int *)(p + 0x1C) = 0;
}

void fn_802CCCB8(void* self, int value) {
    *(int*)((char*)self + 0x1C) = value;
}
