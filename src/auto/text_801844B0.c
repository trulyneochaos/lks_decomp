// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec3 {
    float x, y, z;
} Vec3;

extern void fn_80181554(Vec3 *, Vec3 *, float);

int fn_801844B0(unsigned char *self, int arg) {
    Vec3 v1;
    Vec3 v2;
    Vec3 v3;

    if (fn_80184038(self, &v1.x, self, arg, 0, 0) == 0) {
        return 0;
    }
    if (arg == 0) {
        if (self[0x44] != 0) {
            v3 = v1;
            v2 = *(Vec3 *)(self + 0x2c);
            fn_80181554(&v3, &v2, *(float *)(self + 0x3c));
            *(Vec3 *)(self + 0x14) = v3;
        } else {
            *(Vec3 *)(self + 0x14) = v1;
        }
    }
    if (arg == 1) {
        if (self[0x44] != 0) {
            v3 = v1;
            v2 = *(Vec3 *)(self + 0x2c);
            fn_80181554(&v3, &v2, *(float *)(self + 0x3c));
            *(Vec3 *)(self + 0x20) = v3;
        } else {
            *(Vec3 *)(self + 0x20) = v1;
        }
    }
    return 1;
}
