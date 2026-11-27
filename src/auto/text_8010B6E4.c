// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

float fn_8010B6E4(const float* v)
{
    float lengthSq = v[1] * v[1];

    lengthSq += v[0] * v[0];
    return lengthSq;
}

void fn_8010B6F8(unsigned char* p)
{
    *p = 0;
}

void fn_8010B704(unsigned char* p)
{
    *p = 0;
}

void fn_8010B710(unsigned char* p, const float* v)
{
    float z;
    float y;
    float x;
    float* dest = (float*)(p + 4);

    x = v[0];
    y = v[1];
    z = v[2];
    *p = 0;
    dest[0] = x;
    dest[1] = y;
    dest[2] = z;
}

