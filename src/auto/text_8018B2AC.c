// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8033878C(void *, float, float, float);
void fn_8018B2AC(unsigned char *self)
{
    *(float *)(self + 0x14) = 0.0f;
    if (*(void **)(self + 0x8) != 0) {
        fn_8033878C(self + 0x8, 0.0f, 0.0f, 0.0f);
    }
}

void fn_8018B2D4(unsigned char *self, int value, int *src)
{
    int v = *src;
    *(volatile int *)(self + 0xC) = value;
    *(volatile int *)(self + 0x8) = v;
}
