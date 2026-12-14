// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float x, y, z, w;
} Vec4;

void fn_80072554(Vec4 *, float);
void fn_80072780(Vec4 *, Vec4 *);

float fn_8008D2C0(Vec4 *a, Vec4 *b, Vec4 *pos)
{
    Vec4 n;
    Vec4 d;

    fn_80072554(pos, 1.0f);
    d.x = b->x - a->x;
    d.y = b->y - a->y;
    d.z = b->z - a->z;
    d.w = 0.0f;
    fn_80072780(&d, &d);
    return pos->x * d.x + pos->y * d.y + pos->z * d.z + pos->w * d.w;
}
