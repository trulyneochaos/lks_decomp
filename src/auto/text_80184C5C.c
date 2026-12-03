// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80184C5C(char *self, float x, float y)
{
    *(short *)(self + 0x34) = -1;
    if (x >= 0.0f) {
        if (x > 24.0f) {
            x = 24.0f;
        }
        *(short *)(self + 0x34) = (short)(x * 100.0f);
    }
    *(short *)(self + 0x36) = 0;
    if (y >= 0.0f) {
        if (y >= 24.0f) {
            y = 24.0f;
        }
        *(short *)(self + 0x36) = (short)(y * 100.0f);
    }
}
