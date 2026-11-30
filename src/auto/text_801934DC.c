// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned short a[100];
} A934DC;

typedef struct {
    unsigned int a[40];
} B934DC;

typedef struct {
    unsigned int f0;
    A934DC s1;
    unsigned int fcc;
    B934DC s2;
} S934DC;

typedef struct {
    unsigned int w[768];
} S93538;

void fn_801934DC(S934DC *dst, const S934DC *src)
{
    *dst = *src;
}

void *fn_80193538(S93538 *dst, const S93538 *src)
{
    *dst = *src;
    return dst;
}

void fn_80193560(void)
{
}
