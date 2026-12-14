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
    float f38;
    float f3c;
    char pad40[4];
    unsigned char flag44;
} Obj801844B0;

extern void fn_80181554(Vec3 *, Vec3 *, float);

void Dummy801844B0(Vec3 *dst, Vec3 *src, Vec3 *p1, Vec3 *p2);
int fn_801844B0(unsigned char *self, int arg) {
    Vec3 sp38;
    Vec3 sp8;
    Vec3 sp20;

    if (fn_80184038(self, &sp38, self, arg, 0, 0) == 0) {
        return 0;
    }
    if (arg == 0) {
        if (self[0x44] != 0) {
            Vec3 a = sp38;
            Vec3 b = *(Vec3 *)(self + 0x2c);
            fn_80181554(&a, &b, *(float *)(self + 0x3c));
            *(Vec3 *)(self + 0x14) = a;
        } else {
            *(Vec3 *)(self + 0x14) = *(Vec3 *)&sp38;
        }
    }
    if (arg == 1) {
        if (self[0x44] != 0) {
            Vec3 a = sp38;
            Vec3 b = *(Vec3 *)(self + 0x2c);
            fn_80181554(&a, &b, *(float *)(self + 0x3c));
            *(Vec3 *)(self + 0x20) = a;
        } else {
            *(Vec3 *)(self + 0x20) = *(Vec3 *)&sp38;
        }
    }
    return 1;
}
