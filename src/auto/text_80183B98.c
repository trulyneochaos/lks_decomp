// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct Obj_80183B98
{
    char pad0[0x14];
    float x;
    float y;
    float z;
    float rx;
    float ry;
    float rz;
    void *m;
    char pad30[0x3c - 0x30];
    float w;
};

extern float lbl_8055B100;
extern char lbl_80498F76[];
extern char lbl_80498F60[];
extern char lbl_804972A4[];
extern char lbl_80497281[];
void fn_80183B98(float *a)
{
    float p1[3];
    float p2[3];
    float d;
    float r;

    p1[0] = a[5];
    p1[1] = a[6];
    p1[2] = a[7];
    p2[0] = a[8];
    p2[1] = a[9];
    p2[2] = a[10];

    fn_801815C4(p1, p2, a[15]);
    fn_801815C4(p2, p1, a[15]);

    d = PSVECSquareDistance(p1, p2);
    r = d;
    if (r == lbl_8055B100) {
        return;
    }
    if (!(r < lbl_8055B100)) {
        return;
    }
    if (lbl_8055B100 > 0.0f) {
        OSReport(lbl_80498F76);
        return;
    }
    if (__fpclassifyf() == 1) {
        Warning__Q24nw4r2dbFPCciPCce(lbl_804972A4, 0x273, lbl_80497281);
        return;
    }
    OSReport(lbl_80498F60);
}

