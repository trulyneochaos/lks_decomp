// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    void *vtbl;             // 0x00
    unsigned char state;    // 0x04
    unsigned char pad[3];   // 0x05
    void *tl;               // 0x08
    unsigned char pad2[8];  // 0x0c
    float angle;            // 0x14
} Unk8018B2E4;

typedef struct {
    float m[3][4];
} Mtx34_;

typedef struct {
    float x;
    float y;
    float z;
} Vec3_;

extern const float lbl_80555C50;
extern const float lbl_8055B1D4;
extern const float lbl_8055B1C8;
extern const float lbl_8055B1D8;
extern char lbl_804984DC[];
extern char lbl_804984BC[];

extern float fn_8007235C(float);
extern float SinFIdx__Q24nw4r4mathFf(float);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void PSMTXCopy(Mtx34_ *dst, const Mtx34_ *src);
extern void PSMTXConcat(const Mtx34_ *a, const Mtx34_ *b, Mtx34_ *out);
extern void MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(Mtx34_ *m, float x, float y, float z);
extern void PSMTXTransApply(const Mtx34_ *src, Mtx34_ *dst, float x, float y, float z);

void fn_8018B2E4(Unk8018B2E4 *self, Mtx34_ *out)
{
    Mtx34_ mtx;
    Mtx34_ rot;
    unsigned int idx;
    float scale;
    Vec3_ v;
    char *ent;
    int st;

    st = self->state;
    if (st == 0)
        return;
    if (st < 0)
        return;
    if (st >= 3)
        return;

    self->angle = self->angle + lbl_80555C50;
    if (st == 2) {
        if (self->angle > lbl_8055B1D4) {
            self->state = 0;
            self->angle = lbl_8055B1C8;
        }
    } else {
        self->angle = fn_8007235C(self->angle);
    }

    if (self->tl == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804984DC, 0x53, lbl_804984BC);

    if (self->tl != 0) {
        idx = *(unsigned int *)((char *)self->tl + 0x10);
    } else {
        idx = 0;
    }

    scale = SinFIdx__Q24nw4r4mathFf(lbl_8055B1D8 * self->angle);

    ent = (char *)out + idx * 0x30;
    v.z = *(float *)(ent + 0x2c);
    v.y = *(float *)(ent + 0x1c);
    v.x = *(float *)(ent + 0xc);
    mtx.m[0][1] = v.y;
    mtx.m[0][0] = v.x;
    mtx.m[0][2] = v.z;
    PSMTXCopy((Mtx34_ *)ent, &mtx);

    mtx.m[0][0] = lbl_8055B1C8;
    mtx.m[0][1] = lbl_8055B1C8;
    mtx.m[0][2] = lbl_8055B1C8;
    MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(&rot, lbl_8055B1D8 * scale, lbl_8055B1C8, lbl_8055B1C8);
    PSMTXConcat(&mtx, &rot, &mtx);
    PSMTXTransApply(&mtx, (Mtx34_ *)ent, v.x, v.y, v.z);
}
