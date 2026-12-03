// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { char e[0x168]; } E801BD94C;
typedef struct { char c[27]; } N801BD94C;
typedef struct S801BD94C {
    E801BD94C e;
    char t[4];
    int a;
    char b;
    N801BD94C name;
} S801BD94C;

void fn_801BD94C(S801BD94C *dst, S801BD94C *src)
{
    dst->e = src->e;
    dst->t[0] = src->t[0];
    dst->t[1] = src->t[1];
    dst->t[2] = src->t[2];
    dst->t[3] = src->t[3];
    dst->a = src->a;
    dst->b = src->b;
    dst->name = src->name;
}
