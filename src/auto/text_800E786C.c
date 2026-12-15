// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

float PSVECMag(const void *);
void fn_800E7A4C();
void *fn_800651A8();
void *fn_800AEE70();
int fn_80067A50();
int fn_800B2EA0();
typedef struct Vec { float x, y, z; } Vec;
extern Vec lbl_804DA0A8;
extern unsigned char lbl_8055770C;

int fn_800E786C(float *a, float *b, unsigned char *c, float f1, int f2)
{
    float v1[3];
    float v2[3];
    float t[3];
    int r;

    v1[0] = a[0];
    v1[1] = a[1] + f1;
    v1[2] = a[2];
    v2[0] = b[0];
    v2[1] = b[1] + f1;
    v2[2] = b[2];

    if (lbl_8055770C == 0) {
        r = 0;
    } else {
        t[0] = *(float *)((char *)&lbl_804DA0A8 + 0) - v1[0];
        t[1] = *(float *)((char *)&lbl_804DA0A8 + 4) - v1[1];
        t[2] = *(float *)((char *)&lbl_804DA0A8 + 8) - v1[2];
        if (PSVECMag(t) > *(float *)((char *)&lbl_804DA0A8 + 12)) {
            r = 0;
        } else {
            t[0] = *(float *)((char *)&lbl_804DA0A8 + 0) - v2[0];
            t[1] = *(float *)((char *)&lbl_804DA0A8 + 4) - v2[1];
            t[2] = *(float *)((char *)&lbl_804DA0A8 + 8) - v2[2];
            r = PSVECMag(t) > *(float *)((char *)&lbl_804DA0A8 + 12);
        }
    }
    if (r) {
        fn_800E7A4C(a, b, c, f1, 0);
        return 1;
    }
    {
        void *p = fn_800651A8();
        void *q = fn_800AEE70();
        if (fn_80067A50(p, v1, v2, c)) {
            *(float *)(c + 4) -= f1;
            *(float *)(c + 0x28) -= f1;
            return 1;
        }
        if (fn_800B2EA0(q, v1, v2, c)) {
            *(float *)(c + 4) -= f1;
            *(float *)(c + 0x28) -= f1;
            return 1;
        }
    }
    return 0;
}
