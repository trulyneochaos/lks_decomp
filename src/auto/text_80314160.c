// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x; unsigned short u0; unsigned short u1; unsigned short u2; unsigned short u3; } S;
typedef struct { double d; } D;
typedef struct { float x; struct { unsigned short u0, u1, u2, u3; } h; } S2;
typedef struct { short h[5]; } H10;
typedef struct { float x; short h[5]; } SH;

void fn_80314160(S *a, S *b, S *c, void *v)
{
    int (*cmp)(void *, void *) = *(int (**)(void *, void *))v;
    int r1 = cmp(a, b) == 0;
    int r2 = cmp(c, b) == 0;
    S t;

    if (r1) {
        if (!r2) return;
    } else if (r2) {
        if (cmp(b, a) == 0) goto swap_ac;
        t = *a; *a = *b; *b = t;
    }
    if (r1) {
        if (!r2) return;
    } else if (!r2) {
        goto swap_ac;
    }
swap_ac:
    t = *a;
    *a = *b;
    *b = t;
}
