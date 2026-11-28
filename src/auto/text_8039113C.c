// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y; } V2;
typedef struct { float x0, x1, y0, y1; } V4;
extern void fn_80388504(V2 *out, int a, int b);

void fn_8039113C(V4 *out, int unused, int type, int *p) {
    V4 l;
    V2 a, b;
    *(int *)&l.x0 = 0; *(int *)&l.x1 = 0; *(int *)&l.y0 = 0; *(int *)&l.y1 = 0;
    if (type == 4 || type == 8) {
        fn_80388504(&a, p[1], 0);
        l.x0 = a.x; l.y0 = a.y;
        fn_80388504(&b, p[7], 0);
        a = b;
        l.x1 = a.x; l.y1 = a.y;
    } else if (type == 1) {
        fn_80388504(&a, p[1], 0);
        l.x0 = a.x; l.y0 = a.y;
        l.x1 = a.x; l.y1 = a.y;
    }
    *out = l;
}
