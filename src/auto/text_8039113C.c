// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y; } V2;
typedef struct { float x0, x1, y0, y1; } V4;
extern V2 fn_80388504(int a, int b);

void fn_8039113C(float *out, int unused, int type, int *p) {
    float l[4];
    V2 a, b;
    l[0] = 0; l[1] = 0; l[2] = 0; l[3] = 0;
    switch (type) {
    case 1:
        a = fn_80388504(p[1], 0);
        l[0] = a.x; l[2] = a.y;
        l[1] = a.x; l[3] = a.y;
        break;
    case 4:
    case 8:
        a = fn_80388504(p[1], 0);
        l[0] = a.x; l[2] = a.y;
        b = fn_80388504(p[7], 0);
        l[1] = b.x; l[3] = b.y;
        break;
    }
    out[0] = l[0]; out[1] = l[1]; out[2] = l[2]; out[3] = l[3];
}
