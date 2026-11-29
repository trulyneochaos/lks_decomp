// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } V3;
extern float lbl_8055D0C8;
void fn_804517A0(void*);
void fn_802894FC(char* p)
{
    float v[3];
    float z;
    fn_804517A0(p);
    z = lbl_8055D0C8;
    *(char*)(p + 0x58) = 1;
    *(float*)(p + 0x3c) = z;
    *(float*)(p + 0x40) = z;
    *(float*)(p + 0x44) = z;
    v[0] = z;
    v[1] = z;
    v[2] = z;
}
