// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } V3;

void fn_80078BD0(float *p)
{
    float v[3];
    int i;
    v[0] = 0.0f;
    v[1] = 1.0f;
    v[2] = 0.0f;
    p[0] = 0.0f; p[1] = 1.0f; p[2] = 0.0f;
    p[3] = 0.0f; p[4] = 1.0f; p[5] = 0.0f;
    p[6] = 0.0f; p[7] = 1.0f; p[8] = 0.0f;
    p[9] = 0.0f; p[10] = 1.0f; p[11] = 0.0f;
    p[12] = 0.0f; p[13] = 1.0f; p[14] = 0.0f;
    p[15] = 0.0f; p[16] = 1.0f; p[17] = 0.0f;
    p[18] = 0.0f; p[19] = 1.0f; p[20] = 0.0f;
    ((char *)p)[0x54] = 0;
    ((char *)p)[0x55] = 0;
    ((char *)p)[0x56] = 0;
    ((char *)p)[0x57] = 0;
}
