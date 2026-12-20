// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec3F;
typedef struct { float m[3][4]; } Mtx34F;
typedef struct { Vec3F v[4]; Mtx34F mtx; } MtxHolder;

extern "C" {
extern MtxHolder lbl_804E79C0;
extern const float lbl_8055EB10;
extern const float lbl_8055EB14;
}

static inline void SetVec(Vec3F *v, float x, float y, float z) {
    v->x = x; v->y = y; v->z = z;
}

extern "C" void fn_8035FC70(void) {
    float one = lbl_8055EB10;
    float zero = lbl_8055EB14;
    SetVec(&lbl_804E79C0.v[0], one, zero, zero);
    SetVec(&lbl_804E79C0.v[1], zero, one, zero);
    SetVec(&lbl_804E79C0.v[2], zero, zero, one);
    SetVec(&lbl_804E79C0.v[3], zero, zero, zero);
    lbl_804E79C0.mtx.m[0][0] = one; lbl_804E79C0.mtx.m[0][1] = zero; lbl_804E79C0.mtx.m[0][2] = zero; lbl_804E79C0.mtx.m[0][3] = zero;
    lbl_804E79C0.mtx.m[1][0] = zero; lbl_804E79C0.mtx.m[1][1] = one; lbl_804E79C0.mtx.m[1][2] = zero; lbl_804E79C0.mtx.m[1][3] = zero;
    lbl_804E79C0.mtx.m[2][0] = zero; lbl_804E79C0.mtx.m[2][1] = zero; lbl_804E79C0.mtx.m[2][2] = one; lbl_804E79C0.mtx.m[2][3] = zero;
}
