typedef struct
{
    float x;
    float y;
} Vec2;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80389654(void *out, unsigned char *self)
{
    float *v = (float *)out;
    int m = self[0xba] % 3;
    v[0] = 0.0f;
    v[1] = 0.0f;
    switch (m) {
    case 1:
        v[0] = -*(float *)(self + 0x4c) * 0.5f;
        break;
    case 2:
        v[0] = -*(float *)(self + 0x4c);
        break;
    }
    switch (self[0xba] % 3) {
    case 1:
        v[1] = *(float *)(self + 0x50) * 0.5f;
        break;
    case 2:
        v[1] = *(float *)(self + 0x50);
        break;
    }
}
