// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { char e[0x168]; } E801BD94C;
typedef struct S801BD94C {
    E801BD94C e;
    char t[4];
    int a;
    char b;
    char name[27];
} S801BD94C;

typedef struct { char b; char name[27]; } N801BD94C;

#pragma optimize_for_size on
void fn_801BD94C(S801BD94C *dst, S801BD94C *src)
{
    int i;
    char *d = dst->name;
    char *s = src->name;
    dst->e = src->e;
    dst->t[0] = src->t[0];
    dst->t[1] = src->t[1];
    dst->t[2] = src->t[2];
    dst->t[3] = src->t[3];
    dst->a = src->a;
    dst->b = src->b;
    for (i = 0; i < 27; i++) *d++ = *s++;
}
#pragma optimize_for_size reset
