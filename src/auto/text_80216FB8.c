// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    short a, b, c, d, e, f, g, h;
} Data80216FB8;

typedef struct {
    short x, y, z;
    unsigned char flags[3];
} Output80216FB8;

extern void *fn_8005FE94(int);
extern Data80216FB8 *fn_801BE098(void *);

#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_80216FB8(void *self, Output80216FB8 *out)
{
    Data80216FB8 data = *fn_801BE098(fn_8005FE94(0));
    out->y = data.f;
    out->z = data.g;
    out->x = data.h;
    out->flags[0] = data.c != 0;
    out->flags[1] = data.a != 0;
    out->flags[2] = data.b != 0;
}
