// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec3f_;
typedef struct { unsigned int a, b; } P8;
typedef struct { unsigned int w[12]; } P48;

extern void PSVECSquareDistance(void *);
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
    float c, b, a;
    a = v[0];
    b = v[1];
    c = v[2];
    *(float *)(p + 0x4b4) = a;
    *(float *)(p + 0x4b8) = b;
    *(float *)(p + 0x4bc) = c;
}

void fn_80113830(char *p, float *v)
{
    float c, b, a;
    a = v[0];
    b = v[1];
    c = v[2];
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

void fn_80113868(char *p, unsigned int *s, int idx)
{
    unsigned int *d = (unsigned int *)(p + 0x4d8);
    unsigned int b, a;
    a = s[0]; b = s[1]; d[0] = a; d[1] = b;
    a = s[2]; b = s[3]; d[2] = a; d[3] = b;
    a = s[4]; b = s[5]; d[4] = a; d[5] = b;
    a = s[6]; b = s[7]; d[6] = a; d[7] = b;
    a = s[8]; b = s[9]; d[8] = a; d[9] = b;
    a = s[10]; b = s[11]; d[10] = a; d[11] = b;
    *(int *)(p + 0x508) = idx;
}

extern void PSMTXIdentity(void *);
void fn_801138D0(char *p, P48 *dst, int idx)
{
    if (idx == *(int *)(p + 0x508)) {
        *dst = *(P48 *)(p + 0x4d8);
    } else {
        PSMTXIdentity(dst);
    }
}

void fn_8011394C(char *p)
{
    *(int *)(p + 0x508) = -1;
}

void fn_80113958(char *p)
{
    PSVECSquareDistance(p + 0x4b4);
}
