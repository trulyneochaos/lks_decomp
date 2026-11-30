// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8033E1E0(float *p, float s)
{
    p[0] *= s;
    p[1] *= s;
}

void fn_8033E1FC(float *p, float *q)
{
    float x = p[0] + q[0];
    float y = p[1] + q[1];

    p[0] = x;
    p[1] = y;
}

