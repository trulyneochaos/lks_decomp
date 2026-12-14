// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    float x, y, z;
} Vec;

extern Vec lbl_80559E0C;
extern float lbl_80559E10;
extern float lbl_80559E14;
extern float lbl_80559E18;
extern float lbl_80559E1C;
extern void fn_8004CCE0(void *p, float a, float b, float c);
extern float PSVECSquareDistance(void *p, void *q);
extern void *fn_800AEE70(void);
extern void fn_800B2F50(void *h, int a, int b);

typedef struct {
    Vec p[2];
} Box2;

int fn_800E376C(Vec *points) {
    Vec box[2];
    float threshold;
    int i;
    int result;

    fn_8004CCE0(&box[0], lbl_80559E0C.x, lbl_80559E10, lbl_80559E14);
    result = 0;
    i = 0;
    box[0].y = lbl_80559E18;
    threshold = lbl_80559E1C;
    box[0].z = lbl_80559E10;
    box[1].x = lbl_80559E14;

    for (; i < 2; i++) {
        if (PSVECSquareDistance((char *)box + i * 0xc, points) < threshold) {
            if (i != 0) {
                fn_800B2F50(fn_800AEE70(), 0x7, 0);
            } else {
                fn_800B2F50(fn_800AEE70(), 0xc, 0);
            }
            return 1;
        }
    }
    return result;
}
