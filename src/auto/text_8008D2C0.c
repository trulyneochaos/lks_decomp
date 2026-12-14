// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float x, y, z, w;
} Vector4 __attribute__((aligned(16)));

void fn_80072554(Vector4 *, float);
void fn_80072780(Vector4 *, Vector4 *);

float fn_8008D2C0(Vector4 *a, Vector4 *b, Vector4 *pos)
{
    Vector4 n;
    Vector4 d;

    fn_80072554(pos, 1.0f);
    d.x = b->x - a->x;
    d.y = b->y - a->y;
    d.z = b->z - a->z;
    d.w = 0.0f;
    fn_80072780(&d, &d);
    return pos->x * d.x + pos->y * d.y + pos->z * d.z + pos->w * d.w;
}
