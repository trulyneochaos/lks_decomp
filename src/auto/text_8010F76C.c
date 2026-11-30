// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055A288;
extern const float lbl_8055A28C;
void *memcpy(void *dest, const void *src, unsigned int count);
void fn_8010F7EC(void *dest, const void *src)
{
    memcpy(dest, src, 0x1c);
}

int fn_8010F7F4(const unsigned int *object)
{
    return object[1] != 0;
}
