// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *memset(void *, int, unsigned long);
extern const float lbl_8055BAE0;

void fn_801C2F70(unsigned char *self)
{
    void *data = *(void **)(self + 4);

    if (data != 0) {
        if (data != 0)
            memset(data, 0, *(unsigned short *)(self + 8));
        *(unsigned short *)(self + 10) = 0;
        *(float *)(self + 12) = lbl_8055BAE0;
    }
}
