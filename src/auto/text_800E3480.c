// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_80559DB8;
extern const float lbl_80559DBC;

void fn_800E3480(char *p)
{
    float v = lbl_80559DB8;
    p[0x8] = 1;
    *(float *)(p + 0xc) = lbl_80559DBC;
    p[0x10] = 1;
    p[0x1] = 0;
    p[0x0] = 0;
    *(float *)(p + 0x4) = v;
}

void fn_800E34AC(char *p)
{
    p[0x1] = 0;
    p[0x0] = 0;
    *(float *)(p + 0x4) = lbl_80559DB8;
}

void fn_800E34C4(unsigned char *p)
{
    if (p[0x0] != 0) {
        p[0x0] = 0;
        return;
    }
    p[0x1] = 0;
    p[0x0] = 0;
    *(float *)(p + 0x4) = lbl_80559DB8;
}

void fn_800E34F4(char *p, unsigned char v)
{
    p[0x10] = v;
}

unsigned char fn_800E34FC(unsigned char *p)
{
    return p[0x10];
}

