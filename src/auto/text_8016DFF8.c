// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float x;
    float y;
} Vec2;

#pragma use_lmw_stmw on
extern int fn_8005631C(int, int);
extern float PSVECSquareDistance(float *, float *);
extern int lbl_80557568;

int fn_8016DFF8(int self)
{
    Vec2 a;
    Vec2 b;
    int i;
    int off;
    void *obj;
    void *p;
    float f1;

    if (!fn_8005631C(lbl_80557568, 1)) {
        return 0;
    }

    (*(void (**)(void *, int *))(*(int *)(self + 4) + 0x18))(*(void **)(self + 4), (int *)&a);
    f1 = 6.25f;
    a.x = 0.0f;
    b.y = -9999.0f;
    a.y = 0.0f;
    off = 0;
    for (i = 0; i < 0x24; i++) {
        obj = *(void **)(*(int *)(self + 0x30) + off * 4);
        if (obj != 0) {
            (*(void (**)(void *, int *))(*(int *)obj + 0x18))(obj, (int *)&b);
            if (PSVECSquareDistance(&a.x, &b.x) < 6.25f) {
                return 0;
            }
        }
        off++;
    }
    return 1;
}
