// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec3 {
    float x, y, z;
} Vec3;

typedef struct Obj801844B0 {
    char pad0[0x14];
    Vec3 v14;
    Vec3 v20;
    Vec3 v2c;
    float tmp;
    float f38;
    float f3c;
    char pad40[4];
    unsigned char flag44;
} Obj801844B0;

extern void fn_80181554(Vec3 *, Vec3 *, float);

void Dummy801844B0(Vec3 *dst, Vec3 *src, Vec3 *p1, Vec3 *p2);
int fn_801844B0(Obj801844B0 *self, int arg) {
    Vec3 sp38;
    Vec3 sp8;
    Vec3 sp20;

    if (fn_80184038(self, &sp38, self, arg, 0) == 0) {
        return 0;
    }
    if (arg == 0) {
        if (self->flag44 != 0) {
            Vec3 a = sp38;
            Vec3 b = self->v2c;
            fn_80181554(&a, &b, self->f3c);
            self->v14.x = a.x;
            self->v14.y = a.y;
            self->v14.z = a.z;
        } else {
            self->v14.x = sp38.x;
            self->v14.y = sp38.y;
            self->v14.z = sp38.z;
        }
    }
    if (arg == 1) {
        if (self->flag44 != 0) {
            Vec3 a = sp38;
            Vec3 b = self->v2c;
            fn_80181554(&a, &b, self->f3c);
            self->v20.x = a.x;
            self->v20.y = a.y;
            self->v20.z = a.z;
        } else {
            self->v20.x = sp38.x;
            self->v20.y = sp38.y;
            self->v20.z = sp38.z;
        }
    }
    return 1;
}
