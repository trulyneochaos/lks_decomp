// Code of main that had no source file yet: decomp.wtf gave it this one.
typedef struct { float x; unsigned short u0, u1, u2, u3; } S;
typedef int (*Compare)(S *, S *);
extern int lbl_80556B64;
extern void fn_80314160(S *, S *, S *, void *);

static inline void Swap(S *a, S *b)
{
    S t = *a;
    a->x = b->x;
    a->u0 = b->u0;
    a->u1 = b->u1;
    a->u2 = b->u2;
    a->u3 = b->u3;
    b->x = t.x;
    b->u0 = t.u0;
    b->u1 = t.u1;
    b->u2 = t.u2;
    b->u3 = t.u3;
}

// split_file divides it into the game's real files (file_status shows its range).
