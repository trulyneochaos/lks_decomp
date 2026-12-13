// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055DB58;
extern const float lbl_8055DB5C;
extern const float lbl_8055DB1C;
void fn_802D1364(void *dst, void *src)
{
    *(int *)dst = *(int *)src;
}

void fn_802D1370(char *self)
{
    float *f = (float *)(self + 0x280);

    *f += lbl_8055DB58;
    if (*f >= lbl_8055DB5C)
        *f = lbl_8055DB1C;
}

