// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { int v; } S;
typedef struct { int v; } P;
void fn_80164714(S *, S *);
void fn_801646DC(S *a, S *b)
{
    S x, y;
    int v;

    v = b->v;
    x = *a;
    y.v = v;
    fn_80164714(&x, &y);
}
