// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec3f_;
typedef struct { unsigned int a, b; } P8;

extern void fn_803A7874(void *);
void fn_801137C0(char *p, float *v)
{
    *(float *)(p + 0x4b4) = v[0];
    *(float *)(p + 0x4b8) = v[1];
    *(float *)(p + 0x4bc) = v[2];
    if (*(unsigned int *)(p + 0x220) & 0x80000) {
        (*(void (**)(char *))(*(char **)p + 0x244))(p);
    }
}

void fn_801137F8(char *p, float *v)
{
    *(float *)(p + 0x4c0) = v[0];
    *(float *)(p + 0x4c4) = v[1];
    *(float *)(p + 0x4c8) = v[2];
}

void fn_80113814(char *p, float *v)
{
    float c = v[2];
    float b = v[1];
    float a = v[0];
    *(float *)(p + 0x4b4) = a;
    *(float *)(p + 0x4b8) = b;
    *(float *)(p + 0x4bc) = c;
}

void fn_80113830(char *p, float *v)
{
    float c = v[2];
    float b = v[1];
    float a = v[0];
    *(float *)(p + 0x4c0) = a;
    *(float *)(p + 0x4c4) = b;
    *(float *)(p + 0x4c8) = c;
}

void fn_8011384C(char *p, float *v)
{
    *(float *)(p + 0x4cc) = v[0];
    *(float *)(p + 0x4d0) = v[1];
    *(float *)(p + 0x4d4) = v[2];
}

extern void fn_803A67AC(void *);
void fn_801138D0(char *p, P8 *dst, int idx)
{
    if (idx == *(int *)(p + 0x508)) {
        P8 *s = (P8 *)(p + 0x4d8);
        dst[0] = s[0];
        dst[1] = s[1];
        dst[2] = s[2];
        dst[3] = s[3];
        dst[4] = s[4];
        dst[5] = s[5];
    } else {
        fn_803A67AC(dst);
    }
}

void fn_8011394C(char *p)
{
    *(int *)(p + 0x508) = -1;
}

void fn_80113958(char *p)
{
    fn_803A7874(p + 0x4b4);
}
