// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055A288;
extern const float lbl_8055A28C;
void *memcpy(void *dest, const void *src, unsigned int count);
void fn_8010F76C(void *self)
{
    *(int *)((char *)self + 0x8) = 0;
    *(int *)((char *)self + 0x4) = 0;
    *(int *)((char *)self + 0x30) = 0;
    *(int *)((char *)self + 0x34) = 6;
    *(int *)((char *)self + 0x3c) = 0;
    *(int *)((char *)self + 0x38) = 0;
}

void fn_8010F790(void *self)
{
    float value = lbl_8055A288;

    *(int *)self = -1;
    *(float *)((char *)self + 0x4) = value;
    *(float *)((char *)self + 0x8) = value;
    *(float *)((char *)self + 0xc) = value;
    *(float *)((char *)self + 0x10) = value;
    *(float *)((char *)self + 0x14) = value;
    *(float *)((char *)self + 0x18) = value;
}

void fn_8010F7B8(void *self)
{
    float value = lbl_8055A28C;

    *(int *)((char *)self + 0x18) = 0;
    *(int *)((char *)self + 0x4) = 0;
    *(int *)((char *)self + 0x8) = 0;
    *(float *)((char *)self + 0x1c) = value;
}

void fn_8010F7D4(char *p)
{
    float f = lbl_8055A28C;
    *(int *)(p + 4) = 0;
    *(int *)(p + 8) = 0;
    *(float *)(p + 0x1c) = f;
}

void fn_8010F7EC(void *dest, const void *src)
{
    memcpy(dest, src, 0x1c);
}

int fn_8010F7F4(const unsigned int *object)
{
    return object[1] != 0;
}
