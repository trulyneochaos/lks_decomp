// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8018B11C(void) {
}

void fn_8018B120(unsigned char *self, int value, int *src)
{
    int v = *src;
    *(volatile int *)(self + 0xC) = value;
    *(volatile int *)(self + 0x8) = v;
}

