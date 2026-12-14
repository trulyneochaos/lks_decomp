// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80072390(float* v);

typedef struct Vec3_800E0928 {
    float x, y, z;
} Vec3_800E0928;

typedef struct Unk_800E0928 {
    Vec3_800E0928 offset;
    int unk_0xC;
    int timer;
} Unk_800E0928;

extern const float lbl_80558930;
extern const float lbl_80558934;
extern const float lbl_80558938;
extern const float lbl_8055893C;
void fn_80072390(float* v);
int fn_800E0928(float *p, float *out)
{
    if (*(int *)(p + 4) != 0) {
        out[0] += p[0];
        out[1] += p[1];
        out[2] += p[2];
        fn_80072390(out);
        (*(int *)(p + 4))--;
        if (*(int *)(p + 4) != 0) {
            return 0;
        }
    }
    return 1;
}
