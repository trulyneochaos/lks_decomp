// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { int a; int b; int c; } S3;
typedef struct { float x; float y; float z; } F3;

void fn_802651E4(int *dst, char *src) {
    dst[0] = *(int *)(src + 0x638);
    dst[1] = *(int *)(src + 0x63c);
    dst[2] = *(int *)(src + 0x640);
}

void fn_80265200(char *dst, float *src) {
    *(float *)(dst + 0x638) = src[0];
    *(float *)(dst + 0x63c) = src[1];
    *(float *)(dst + 0x640) = src[2];
}

void fn_8026521C(char *p) {
    *(unsigned char *)(p + 0x354) = 1;
}

void fn_80265228(char *p)
{
    *(unsigned char *)(p + 0x354) = 0;
}

float fn_80265234(char *p) {
    return *(float *)(p + 0x6ac);
}

void fn_8026523C(char *p, float f)
{
    *(float *)(p + 0x6ac) = f;
}

