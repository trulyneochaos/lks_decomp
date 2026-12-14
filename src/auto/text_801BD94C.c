// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { char c[0x168]; } E801BD94C;
typedef struct { char c[27]; } N801BD94C;
typedef struct { unsigned int a, b; } P801BD94C;
typedef struct S801BD94C {
    E801BD94C e;
    char t[4];
    int a;
    char b;
    N801BD94C name;
} S801BD94C;

typedef unsigned int u32;
void fn_801BD94C(S801BD94C *dst, S801BD94C *src)
{
    int i;
    u32 *d, *s;

    d = (u32 *)dst;
    s = (u32 *)src;
    for (i = 0; i < 0x2d; i++) {
        u32 a = s[i * 2 + 1];
        u32 b = s[i * 2 + 2];
        d[i * 2 + 1] = a;
        d[i * 2 + 2] = b;
    }
    dst->t[0] = src->t[0];
    dst->t[1] = src->t[1];
    dst->t[2] = src->t[2];
    dst->t[3] = src->t[3];
    dst->a = src->a;
    dst->b = src->b;
    for (i = 0; i < 0xd; i++) {
        dst->name.c[i * 2 + 1] = src->name.c[i * 2 + 1];
        dst->name.c[i * 2 + 2] = src->name.c[i * 2 + 2];
    }
    dst->name.c[1] = src->name.c[1];
}
