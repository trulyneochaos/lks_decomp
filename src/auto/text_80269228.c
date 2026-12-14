// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80122A28(int a, int b, int c);
extern float lbl_8055CC24;

typedef struct
{
    int a;
    int b;
} Pair;

void *fn_80269228(Pair *self)
{
    int ok;
    float f0;
    char *p = fn_80122A28(self->a, 0, 2);

    if (p == 0) {
        return 0;
    }
    p = p - 0xc;
    if (p == 0) {
        return 0;
    }
    f0 = 1.0f - *(float *)(p + 0x298) / *(float *)(p + 0x294);
    ok = 0;
    if (self->a == 3 && self->b != 0) {
        ok = 1;
    }
    if (ok) {
        if (*(int *)self->b == 1) {
            *(float *)(self->b + 4) = f0;
            return (void *)1;
        }
    }
    return 0;
}
