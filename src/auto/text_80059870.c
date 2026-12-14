// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8008A0DC(char *p, float *v);
void fn_8008A0C0(char *p, float *v);
void fn_80089698(float *out, float *a, float *b);
void fn_80059980(float *out, float *a, float *b, float s);
void fn_80059870(char *p, float *out, float *v, float s) {
    int mode;
    float v1[3];
    float v2[3];
    float r[3];

    mode = *(int *)(p + 0xa0);
    if (mode == 0) {
        r[0] = *(float *)(p + 0x48);
        r[1] = *(float *)(p + 0x4c);
        r[2] = *(float *)(p + 0x50);
    } else if (mode == 1) {
        if (*(int *)(p + 0x9c) != 0) {
            fn_8008A0DC(*(char **)(p + 0x9c), v1);
        } else {
            v1[0] = *(float *)(p + 0x78);
            v1[1] = *(float *)(p + 0x7c);
            v1[2] = *(float *)(p + 0x80);
        }
        fn_8008A0C0(*(char **)(p + 0x9c), v2);
        r[2] = 0.0f;
        fn_80089698(r, v2, v1);
    }
    fn_80059980(out, r, v, s);
}
typedef struct { float x, y, z; } Vec3f;
