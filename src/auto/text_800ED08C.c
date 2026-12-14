// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec3 { float x, y, z; } Vec3;

void fn_800E7670(void *);
void fn_800E8504(Vec3 *, Vec3, Vec3, void *, int);
void fn_800ED08C(Vec3 *out, Vec3 *a, Vec3 *b, void *ctx, int flags)
{
    if (ctx) {
        fn_800E7670(ctx);
        fn_800E8504(out, *a, *b, ctx, flags);
    } else {
        Vec3 sum;
        sum.x = a->x + b->x;
        sum.y = a->y + b->y;
        sum.z = a->z + b->z;
        out->x = sum.x;
        out->y = sum.y;
        out->z = sum.z;
    }
}
