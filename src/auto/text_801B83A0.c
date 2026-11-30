// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
typedef struct { char pad[8]; float x, y; int z; } V801B83A0;
extern void fn_801B7F24(void *, void *, void *, float);

void fn_801B83A0(V801B83A0 *out, V801B83A0 *a, V801B83A0 *b, float t)
{
    fn_801B7F24(out, a, b, t);
    out->x = b->x + t * (a->x - b->x);
    out->y = b->y + t * (a->y - b->y);
    out->z = b->z;
}
