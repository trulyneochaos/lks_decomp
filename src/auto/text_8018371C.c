// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec3;
typedef struct { int x, y, z; } Vec3i;
typedef struct { char pad[0x20]; Vec3 a; Vec3 b; float pad2; float f; } Obj;
void fn_801815C4(Vec3 *, Vec3 *, float);

void fn_8018371C(Obj *o, Vec3 *out) {
    Vec3 tmp;
    out->x = o->a.x;
    out->y = o->a.y;
    out->z = o->a.z;
    tmp = o->b;
    fn_801815C4(out, &tmp, o->f);
}
