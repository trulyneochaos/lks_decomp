// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec3E359C;

typedef struct {
    Vec3E359C p[2];
} Box2E359C;

extern void fn_8004CCE0(float *p, float a, float b, float c);
extern float PSVECSquareDistance(void *p, void *q);
extern void *fn_800AEE70(void);
extern void fn_800B2F50(void *h, int a, int b);
extern float lbl_80559DC8;
extern float lbl_80559DCC;
extern float lbl_80559DD0;
extern float lbl_80559DD4;
extern float lbl_80559DD8;
extern float lbl_80559DDC;
extern float lbl_80559DE0;
extern float lbl_80559DE4;
extern int lbl_80559DC0;
extern int lbl_80559DC4;
int fn_800E359C(Vec3E359C *pos)
{
    int threshold[2];
    float box[6];
    float limit;
    unsigned int i;
    int k;
    int j;

    fn_8004CCE0(box, lbl_80559DC8, lbl_80559DCC, lbl_80559DD0);
    box[3] = lbl_80559DD4;
    box[4] = lbl_80559DD8;
    box[5] = lbl_80559DDC;
    threshold[0] = lbl_80559DC0;
    threshold[1] = lbl_80559DC4;
    limit = lbl_80559DE0;

    for (i = 0; i < 2; i++) {
        k = i;
        j = i;
        if (PSVECSquareDistance((char *)box + j * 0xc, pos) < *(float *)((char *)threshold + k * 4)) {
            if (limit < pos->y) {
                fn_800B2F50(fn_800AEE70(), 0xc, 0);
                return 1;
            }
        }
    }
    return 0;
}
