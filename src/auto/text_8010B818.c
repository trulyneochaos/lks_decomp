// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned char k;
    unsigned int w;
    short h;
} S8;

void fn_8010B818(unsigned char* a, unsigned char* b)
{
    unsigned char v = b[0];
    a[0] = v;
    if (v != 0) {
        if (v == 1) return;
        *(float*)(a + 4) = *(float*)(b + 4);
        *(float*)(a + 8) = *(float*)(b + 8);
        *(float*)(a + 12) = *(float*)(b + 12);
    } else {
        *(unsigned int*)(a + 4) = *(unsigned int*)(b + 4);
        *(short*)(a + 8) = *(short*)(b + 8);
    }
}
