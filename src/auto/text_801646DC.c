// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { int v; } S;
void fn_80164714(S *, S *);
void fn_801646DC(S *a, S *b)
{
    S x, y;
    y = *b;
    x = *a;
    fn_80164714(&x, &y);
}
