// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_80558B44;
double sin(double);
double cos(double);
void fn_8030FF94(void *, float, float, float);
void fn_803101A0(void *, void *);
void fn_800899B0(float *p)
{
    float params[13];
    volatile float pos[3];
    float dist, sx, cx, sy, cy, radius, x, y, z;

    float scale = lbl_80558B44;
    *(int *)params = 2;
    params[4] = p[1];
    params[5] = p[2];
    params[6] = p[3];
    params[10] = p[6];
    dist = p[7];
    sx = sin(scale * p[4]);
    cx = cos(lbl_80558B44 * p[4]);
    sy = sin(lbl_80558B44 * p[5]);
    cy = cos(lbl_80558B44 * p[5]);
    sin(lbl_80558B44 * p[6]);
    cos(lbl_80558B44 * p[6]);
    radius = dist * cx;
    x = sy * radius + p[1];
    y = dist * sx + p[2];
    z = cy * radius + p[3];
    pos[0] = x;
    pos[1] = y;
    pos[2] = z;
    fn_8030FF94(p + 8, x, y, z);
    fn_803101A0(p + 8, params);
    ((unsigned char *)p)[0x24] = 0;
}
