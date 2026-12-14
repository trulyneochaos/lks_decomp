// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Mtx44 { float m[4][4]; } Mtx44;

void fn_80091108(Mtx44 *self, int b)
{
    float *m = (float *)self + 0x18;
    float one, y, f31, f29;

    one = 1.0f;
    MTX34Zero__Q24nw4r4mathFPQ34nw4r4math5MTX34((Mtx44 *)m);
    y = *((float *)self + 0x25);
    f31 = one + *((float *)self + 0x24);
    f29 = y - f31;
    if (b == 0) {
        m[10] = 1.0f / f29;
        m[11] = y * f31 / f29;
    } else {
        m[11] = -1.0f / f29;
        m[10] = -f31 / f29;
    }
    m[2] = 2.0f * m[10];
    m[3] = 2.0f * m[11];
}
