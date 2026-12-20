// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } VEC3;
extern "C" {
extern void mtx34_rotate_vec3(float *, const float *, const float *);
extern float lbl_804E79C0[], lbl_804E79D8[];
extern float lbl_8055EAE4, lbl_8055EAD8;
extern float FrSqrt__Q24nw4r4mathFf(float);
}
extern "C" void fn_8035ACF4(float *out, void *unused, const unsigned char *cfg, const float *m)
{
    float v[3], x[3], y[3], z[3], sum[3], a[3], b[3], c[3];
    float len;
    int valid;
    if (cfg[0xae] == 7) {
        switch (cfg[0xb2] & 0x38) {
        case 0:
            x[2] = m[34];
            x[1] = m[30];
            x[0] = m[26];
            out[0] = x[0];
            out[1] = x[1];
            out[2] = x[2];
            break;
        case 8:
        default:
            y[2] = m[35];
            y[1] = m[31];
            y[0] = m[27];
            out[0] = y[0];
            out[1] = y[1];
            out[2] = y[2];
            break;
        case 16:
            z[2] = m[36];
            z[1] = m[32];
            z[0] = m[28];
            out[0] = z[0];
            out[1] = z[1];
            out[2] = z[2];
            break;
        case 24:
            a[0] = m[26];
            a[1] = m[30];
            a[2] = m[34];
            b[0] = m[27];
            b[1] = m[31];
            b[2] = m[35];
            c[0] = m[28];
            c[1] = m[32];
            c[2] = m[36];
            sum[0] = a[0] + b[0] + c[0];
            sum[1] = a[1] + b[1] + c[1];
            sum[2] = a[2] + b[2] + c[2];
            out[0] = sum[0];
            out[1] = sum[1];
            out[2] = sum[2];
            break;
        }
    } else {
        switch (cfg[0xb2] & 0x38) {
        case 0:
            mtx34_rotate_vec3(out, m + 2, lbl_804E79C0);
            mtx34_rotate_vec3(out, m + 26, out);
            break;
        case 8:
        default:
            out[0] = m[38];
            out[1] = m[39];
            out[2] = m[40];
            return;
        case 16:
            mtx34_rotate_vec3(out, m + 2, lbl_804E79D8);
            mtx34_rotate_vec3(out, m + 26, out);
            break;
        case 24:
            v[2] = v[1] = v[0] = lbl_8055EAE4;
            mtx34_rotate_vec3(out, m + 2, v);
            mtx34_rotate_vec3(out, m + 26, out);
            break;
        }
    }
    len = out[0]*out[0] + out[1]*out[1] + out[2]*out[2];
    if ((valid = len < lbl_8055EAD8)) {
        valid = 0;
    } else {
        float scale = FrSqrt__Q24nw4r4mathFf(len);
        out[0] *= scale;
        out[1] *= scale;
        out[2] *= scale;
        valid = 1;
    }
    if (!valid) {
        out[0] = m[38];
        out[1] = m[39];
        out[2] = m[40];
    }
}
