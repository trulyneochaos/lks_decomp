// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma fp_contract off

extern void GXSetIndTexMtx(int, const float (*)[3], signed char);
void fn_80385058(int id, float *mtx) {
    float m00, m01, m02, m10, m11, m12;
    float a00, a01, a02, a10, a11, a12;
    signed char scaleExp = 0;

    m00 = mtx[0];
    m01 = mtx[1];
    m02 = mtx[2];
    m10 = mtx[3];
    m11 = mtx[4];
    m12 = mtx[5];

    a00 = __fabsf(m00);
    a01 = __fabsf(m01);
    a02 = __fabsf(m02);
    a10 = __fabsf(m10);
    a11 = __fabsf(m11);
    a12 = __fabsf(m12);

    if (a00 >= 1.0f || a01 >= 1.0f || a02 >= 1.0f || a10 >= 1.0f ||
        a11 >= 1.0f || a12 >= 1.0f) {
        do {
            if (scaleExp >= 46) {
                break;
            }
            scaleExp++;
            m00 *= 0.5f;
            m01 *= 0.5f;
            m02 *= 0.5f;
            m10 *= 0.5f;
            m11 *= 0.5f;
            m12 *= 0.5f;

            a00 *= 0.5f;
            a01 *= 0.5f;
            a02 *= 0.5f;
            a10 *= 0.5f;
            a11 *= 0.5f;
            a12 *= 0.5f;
        } while (a00 >= 1.0f || a01 >= 1.0f || a02 >= 1.0f || a10 >= 1.0f ||
                 a11 >= 1.0f || a12 >= 1.0f);
    } else if (a00 < 0.5f && a01 < 0.5f && a02 < 0.5f && a10 < 0.5f &&
               a11 < 0.5f && a12 < 0.5f) {
        do {
            scaleExp--;
            m00 *= 2.0f;
            m01 *= 2.0f;
            m02 *= 2.0f;
            m10 *= 2.0f;
            m11 *= 2.0f;
            m12 *= 2.0f;

            a00 *= 2.0f;
            a01 *= 2.0f;
            a02 *= 2.0f;
            a10 *= 2.0f;
            a11 *= 2.0f;
            a12 *= 2.0f;
        } while (a00 < 0.5f && a01 < 0.5f && a02 < 0.5f && a10 < 0.5f &&
                 a11 < 0.5f && a12 < 0.5f && scaleExp > -17);
    }

    scaleExp += 17;

    GXSetIndTexMtx(id, (const float (*)[3])&m00, scaleExp);
}
