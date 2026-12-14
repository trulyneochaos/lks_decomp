// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec3 { float x, y, z; } Vec3;

typedef struct {
    void *vt;
    char pad0[0x2C];
    int count;
    int limit;
    Vec3 field0;
    Vec3 fieldC;
    Vec3 field18;
} Obj;

extern float lbl_8055AA5C;
extern double lbl_8055AA60;

int fn_801563E4(Obj *self, void *arg1) {
    Vec3 b;
    Vec3 a;
    int ret;
    char **vt = (char **)arg1;

    (*(void (**)(void *, Vec3 *))(vt[0] + 0x48))(arg1, &b);

    if (self->count == 0) {
        float f0 = (float)self->limit;
        float f1 = lbl_8055AA5C / f0;

        self->fieldC.x = (self->fieldC.x - b.x) * f1;
        self->fieldC.y = (self->fieldC.y - b.y) * f1;
        self->fieldC.z = (self->fieldC.z - b.z) * f1;

        b.x = b.x + self->fieldC.x;
        b.y = b.y + self->fieldC.y;
        b.z = b.z + self->fieldC.z;
    }

    (*(void (**)(void *))(vt[0] + 0x44))(arg1);

    self->count++;
    ret = self->count < self->limit;
    if (ret == 0) {
        return 1;
    }
    return 0;
}
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float x;
    float y;
    float z;
} Vec3_80156;

#pragma cplusplus on

class Node5516 {
public:
    virtual void slot_s70();
    virtual void slot_s84(Vec3_80156 *v);
    virtual void slot_s88(Vec3_80156 *v);
};

#pragma cplusplus reset
