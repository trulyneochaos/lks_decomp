// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
extern "C" {
extern const float lbl_8055A6A0;
extern const float lbl_8055A6A4;
extern const float lbl_8055A6AC;
extern const float lbl_8055A6B0;
extern const float lbl_8055A6B4;
extern char lbl_80557798;
extern char lbl_80557799;
extern char lbl_8055779A;
extern float lbl_804DE290[3];
extern float lbl_804DE29C[3];
extern float lbl_804DE2A8[3];

extern void MTX34RotXYZFIdx(float *m, float x, float y, float z);
extern void PSMTXConcat(float *a, float *b, float *c);
extern void PSMTXTransApply(float *a, float *b, float x, float y, float z);
extern void PSMTXScaleApply(float *a, float *b, float x, float y, float z);
extern void PSMTXIdentity(float *m);
extern void PSMTXScale(float *m, float x, float y, float z);
extern void fn_800A2C48(void *a, int b, float *c);
extern void fn_800A2F74(void *a);
extern int fn_8007C0BC(void *a);
extern void *fn_8007C1F8(void *a, void *b);
extern void *fn_80099334(void);
extern void fn_80099774(void *a, void *b, void *c);
extern int fn_8007E62C(void *a);
extern void fn_8012A46C(void *a, void *b, int c);
}
struct Obj8012AC54 {
    char pad[4];
    int unk4;
    int unk8;
    char padC[3];
    unsigned char unkF;
    unsigned char unk10;
    char pad11[3];
    float unk14;
    char pad18[0x24-0x18];
    float unk24;
    int unk28;
    char pad2C[0x4c-0x2c];
    int unk4C;
    int *unk50;
    char pad54[4];
    float unk58;
    float unk5C;
    float unk60;
    char pad64[0x10-0x4];
    float unk70;
    char pad74[0x10-0x4];
    float unk80;
    int *unk84;
    char pad88[0xb8-0x8c];
    int unkB8;
    int unkBC;
    int *unkC0;
};
extern "C" void fn_8012AC54(Obj8012AC54 *self);

void fn_8012AC54(Obj8012AC54 *self)
{
    float f31;
    float fl;
    float mtx[12];
    float v[3];
    int i;
    char *c0;

    if ((*(int (***)(void *))self)[4](self) == 0) {
        return;
    }
    if ((*(int (***)(void *))self)[13](self) == 0) {
        return;
    }
    if (self->unk10 == 0) {
        return;
    }
    fl = self->unk14;
    f31 = fl * self->unk24;
    switch (self->unkF) {
    case 0x5A:
        if (self->unk50 == 0) {
            break;
        }
        if (lbl_80557798 == 0) {
            lbl_804DE290[0] = lbl_8055A6A0;
            lbl_804DE290[1] = lbl_8055A6A0;
            lbl_804DE290[2] = lbl_8055A6A0;
            lbl_80557798 = 1;
        }
        lbl_804DE290[1] = lbl_8055A6AC * f31;
        MTX34RotXYZFIdx(mtx, lbl_8055A6B0 * lbl_804DE290[0], lbl_8055A6B0 * lbl_804DE290[1], lbl_8055A6B0 * lbl_804DE290[2]);
        PSMTXConcat((float *)(self + 0x54), mtx, (float *)self->unk50);
        break;
    case 0x5B:
        if (self->unk50 == 0) {
            break;
        }
        if (lbl_80557798 == 0) {
            lbl_804DE290[0] = lbl_8055A6A0;
            lbl_804DE290[1] = lbl_8055A6A0;
            lbl_804DE290[2] = lbl_8055A6A0;
            lbl_80557798 = 1;
        }
        lbl_804DE290[1] = lbl_8055A6AC * f31;
        MTX34RotXYZFIdx(mtx, lbl_8055A6B0 * lbl_804DE290[0], lbl_8055A6B0 * lbl_804DE290[1], lbl_8055A6B0 * lbl_804DE290[2]);
        PSMTXConcat((float *)(self + 0x54), mtx, (float *)self->unk50);
        if (self->unk84 != 0) {
            if (lbl_80557798 == 0) {
                lbl_804DE290[0] = lbl_8055A6A0;
                lbl_804DE290[1] = lbl_8055A6A0;
                lbl_804DE290[2] = lbl_8055A6A0;
                lbl_80557798 = 1;
            }
            lbl_804DE290[1] = lbl_8055A6AC * (-f31);
            MTX34RotXYZFIdx(mtx, lbl_8055A6B0 * lbl_804DE290[0], lbl_8055A6B0 * lbl_804DE290[1], lbl_8055A6B0 * lbl_804DE290[0] == 0 ? lbl_8055A6B0 * lbl_804DE290[1] : lbl_8055A6B0 * lbl_804DE290[1]);
            PSMTXConcat((float *)(self + 0x88), mtx, (float *)self->unk84);
        }
        break;
    case 0x5C:
        if (self->unk50 == 0) {
            break;
        }
        if (lbl_80557799 == 0) {
            lbl_804DE29C[0] = lbl_8055A6A0;
            lbl_804DE29C[1] = lbl_8055A6A0;
            lbl_804DE29C[2] = lbl_8055A6A0;
            lbl_80557799 = 1;
        }
        lbl_804DE29C[1] = lbl_8055A6B4 * f31;
        PSMTXTransApply((float *)(self + 0x54), (float *)self->unk50, lbl_804DE29C[0], lbl_804DE29C[1], lbl_804DE29C[2]);
        break;
    case 0x5D:
        if (self->unk50 == 0) {
            break;
        }
        if (lbl_8055779A == 0) {
            lbl_804DE2A8[0] = lbl_8055A6A4;
            lbl_804DE2A8[1] = lbl_8055A6A0;
            lbl_804DE2A8[2] = lbl_8055A6A4;
            lbl_8055779A = 1;
        }
        lbl_804DE2A8[1] = lbl_8055A6A4 - f31;
        PSMTXScaleApply((float *)(self + 0x54), (float *)self->unk50, lbl_804DE2A8[0], lbl_804DE2A8[1], lbl_804DE2A8[2]);
        break;
    case 0x5F:
        if (self->unk50 == 0) {
            break;
        }
        if (lbl_80557798 == 0) {
            lbl_804DE290[0] = lbl_8055A6A0;
            lbl_804DE290[1] = lbl_8055A6A0;
            lbl_804DE290[2] = lbl_8055A6A0;
            lbl_80557798 = 1;
        }
        lbl_804DE290[1] = lbl_8055A6AC * f31;
        MTX34RotXYZFIdx(mtx, lbl_8055A6B0 * lbl_804DE290[0], lbl_8055A6B0 * lbl_804DE290[1], lbl_8055A6B0 * lbl_804DE290[2]);
        PSMTXConcat((float *)(self + 0x54), mtx, (float *)self->unk50);
        break;
    }
    if (self->unk50 != 0) {
        self->unk50[3] = self->unk60;
        self->unk50[7] = self->unk70;
        self->unk50[11] = self->unk80;
    }
    if (self->unk28 != 0) {
        PSMTXIdentity(mtx);
        mtx[11] = f31;
        fn_800A2C48((void *)self->unk28, self->unk4C, mtx);
        fn_800A2F74((void *)self->unk28);
    }
    if (self->unkB8 != 0 && fn_8007C0BC((void *)self->unkB8) != 0) {
        void *p = fn_8007C1F8((void *)self->unkB8, (void *)self->unkBC);
        unsigned char b1;
        unsigned char b2;
        fn_80099774(fn_80099334(), &b1, &b2);
        if (b1 >= 7 && b1 < 0x12) {
            i = (int)p;
            fn_8012A46C((void *)fn_8007E62C((void *)self->unkB8), &i, 0);
        } else if (p != 0) {
            i = (int)p;
            fn_8012A46C((void *)fn_8007E62C((void *)self->unkB8), &i, 1);
        }
    }
    switch (self->unkF) {
    case 0x5A:
        v[0] = lbl_8055A6A4;
        v[1] = lbl_8055A6A4;
        v[2] = self->unk14;
        if (self->unkC0 != 0 && self->unkC0[0] != 0) {
            PSMTXScale(mtx, v[0], v[1], v[2]);
            c0 = (char *)self->unkC0;
            PSMTXConcat((float *)(c0 + 4), mtx, (float *)self->unkC0[0]);
            self->unk50[0];
            *(float *)(self->unkC0[0] + 0xc) = *(float *)(c0 + 0x10);
            *(float *)(self->unkC0[0] + 0x1c) = *(float *)(c0 + 0x20);
            *(float *)(self->unkC0[0] + 0x2c) = *(float *)(c0 + 0x30);
        }
        break;
    case 0x5C:
        v[0] = self->unk14;
        v[1] = lbl_8055A6A4;
        v[2] = self->unk14;
        if (self->unkC0 != 0 && self->unkC0[0] != 0) {
            PSMTXScale(mtx, v[0], v[1], v[2]);
            c0 = (char *)self->unkC0;
            PSMTXConcat((float *)(c0 + 4), mtx, (float *)self->unkC0[0]);
            *(float *)(self->unkC0[0] + 0xc) = *(float *)(c0 + 0x10);
            *(float *)(self->unkC0[0] + 0x1c) = *(float *)(c0 + 0x20);
            *(float *)(self->unkC0[0] + 0x2c) = *(float *)(c0 + 0x30);
        }
        break;
    case 0x5E:
        v[0] = lbl_8055A6A4;
        v[1] = lbl_8055A6A4;
        v[2] = self->unk14;
        if (self->unkC0 != 0 && self->unkC0[0] != 0) {
            PSMTXScale(mtx, v[0], v[1], v[2]);
            c0 = (char *)self->unkC0;
            PSMTXConcat((float *)(c0 + 4), mtx, (float *)self->unkC0[0]);
            *(float *)(self->unkC0[0] + 0xc) = *(float *)(c0 + 0x10);
            *(float *)(self->unkC0[0] + 0x1c) = *(float *)(c0 + 0x20);
            *(float *)(self->unkC0[0] + 0x2c) = *(float *)(c0 + 0x30);
        }
        break;
    }
}
