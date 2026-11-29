// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80115D08(char *a, float *b) {
    float z = b[2], y = b[1], x = b[0];
    *(float*)(a + 0x868) = x;
    *(float*)(a + 0x86c) = y;
    *(float*)(a + 0x870) = z;
}
typedef struct { float x, y, z; } fn_80115D08_V3;
