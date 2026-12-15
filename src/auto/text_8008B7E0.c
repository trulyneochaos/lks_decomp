// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int (*unk0)(void *, void *);
    void (*unk4)(void *, int);
    float (*unkC)(void *);
    float (*unk10)(void *);
    int (*unk14)(void *);
    void (*unk18)(void *, int, void *, float *);
    void (*unk1C)(void *, void *);
} Vtbl4;

extern Vtbl4 lbl_80498E68;
extern float lbl_80558B80, lbl_80558B84, lbl_80558B88;

int fn_8008B7E0(char *self, char *arg)
{
    Vtbl4 *vt;
    int i;
    Vtbl4 **p;
    float f;

    vt = &lbl_80498E68;
    p = (Vtbl4 **)arg;
    if (arg == 0)
        p = &vt;
    switch (*(int *)(self + 4)) {
    case 0:
        if (*(unsigned char *)(self + 8) != 0)
            *(int *)(self + 4) = 1;
        break;
    case 1:
        *(int *)(self + 4) = 2;
        break;
    case 2:
        f = ((float (*)(void *))(*p)->unkC)(*p);
        *(float *)(self + 0x14) = f;
        *(float *)(self + 0x10) = lbl_80558B80;
        break;
    case 3:
        *(float *)(self + 0x10) = *(float *)(self + 0x10) + ((float (*)(void *))(*p)->unkC)(*p);
        f = ((float (*)(void *))(*p)->unkC)(*p);
        if (*(float *)(self + 0x10) > f) {
            *(int *)(self + 4) = 3;
        }
        break;
    case 4:
        *(float *)(self + 0x10) = lbl_80558B80;
        f = ((float (*)(void *))(*p)->unk10)(*p);
        *(float *)(self + 0x14) = f;
        *(float *)(self + 0x18) = lbl_80558B84 * f;
        *(int *)(self + 0xc) = ((int (*)(void *))(*p)->unk14)(*p);
        for (i = 0; i < *(int *)(self + 0xc); i++) {
            *(float *)(self + 0x1c + i * 0xc) = lbl_80558B80;
            *(float *)(self + 0x20 + i * 0xc) = lbl_80558B88 * *(float *)(self + 0x14);
            *(float *)(self + 0x24 + i * 0xc) = *(float *)(self + 0x14);
            (*p)->unk18(*p, i, *(void **)(self + 0x4c + i * 0x24), (float *)(self + 0x4c + i * 0x24));
        }
        (*p)->unk1C(*p, self + 0xdc);
        *(int *)(self + 4) = 4;
        break;
    case 5:
        *(int *)(self + 4) = 5;
        *(float *)(self + 0x10) = *(float *)(self + 0x10) + ((float (*)(void *))(*p)->unkC)(*p);
        if (*(float *)(self + 0x10) > *(float *)(self + 0x14)) {
            if (*(unsigned char *)(self + 8) != 0)
                *(int *)(self + 4) = 1;
            else
                *(int *)(self + 4) = 0;
        }
        break;
    }
    return *(int *)(self + 4);
}
