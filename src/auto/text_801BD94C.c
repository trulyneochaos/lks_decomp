// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { char c[0x168]; } E801BD94C;
typedef struct { char c[27]; } N801BD94C;
typedef struct { int a, b; } P801BD94C;
typedef struct { char pad[0x170]; } A801BD94C;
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
    A801BD94C *d = (A801BD94C *)dst;
    A801BD94C *s = (A801BD94C *)src;
    int i;

    *d = *s;
    memcpy(dst->name.c, src->name.c, 0x1b);
}
