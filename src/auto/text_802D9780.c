// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    float x, y, z;
} V3_802D9780;

typedef struct {
    unsigned char unk0;
    unsigned char unk1;
    unsigned char unk2;
    unsigned char unk3;
    V3_802D9780 pos;
    float unk14;
    V3_802D9780 vel;
} Ent802D9780;

extern int fn_8012EDDC(void);
extern float SinFIdx__Q24nw4r4mathFf(float);
extern float CosFIdx__Q24nw4r4mathFf(float);
extern float lbl_8055DCB0, lbl_8055DCBC, lbl_8055DCC4, lbl_8055DCD8, lbl_8055DCE0, lbl_8055DCE4, lbl_8055DCE8;
extern int lbl_80557BD4;
void fn_802D9780(char *self, V3_802D9780 *v)
{
    int i, k;
    char *p;
    char *q;
    float a, b, x, y, z;
    float *ptr;

    for (i = 0; i < 0x80; i++) {
        p = self + 4 + i * 0xcc;
        if (*(unsigned char *)(p + 4) != 0)
            continue;
        *(unsigned char *)(p + 4) = 1;
        *(unsigned char *)(p + 5) = 1;
        p += 0x14;
        *(float *)(p + 0x0) = v->x;
        *(float *)(p + 0x4) = v->y;
        *(float *)(p + 0x8) = v->z;
        p -= 0x14;
        *(float *)(p + 0x18) = *(float *)(p + 8);
        *(float *)(p + 0x1c) = *(float *)(p + 8 + 4);
        *(float *)(p + 0x20) = *(float *)(p + 8 + 8);
        *(float *)(p + 0x14) = lbl_8055DCB0;
        a = (float)((unsigned int)fn_8012EDDC() % 100u + 100);
        b = lbl_8055DCE0 * (lbl_8055DCC4 * ((float)((unsigned int)fn_8012EDDC() % 2000u) / lbl_8055DCE4));
        y = a * SinFIdx__Q24nw4r4mathFf(lbl_8055DCC4 * ((float)((unsigned int)fn_8012EDDC() % 2000u) / lbl_8055DCE4));
        x = lbl_8055DCB0;
        z = a * CosFIdx__Q24nw4r4mathFf(lbl_8055DCC4 * ((float)((unsigned int)fn_8012EDDC() % 2000u) / lbl_8055DCE4));
        p += 0x14;
        *(float *)(p + 0x0) = y;
        *(float *)(p + 0x4) = z;
        *(float *)(p + 0x8) = x;
        p -= 0x14;
        *(float *)(p + 0x24) = *(float *)(p + 0x20 + 4);
        *(float *)(p + 0x28) = lbl_8055DCB0;
        *(float *)(p + 0x2c) = *(float *)(p + 0x20 + 0xc);
        *(float *)(p + 0x30) = lbl_8055DCB0;
        *(float *)(p + 0x34) = *(float *)(p + 0x20 + 0x14);
        q = p + 0x38;
        for (k = 0; k < 4; k++) {
            ptr = (float *)q;
            ptr[0] = (float)((unsigned int)fn_8012EDDC() % 200u) / lbl_8055DCBC;
            ptr[1] = (float)((unsigned int)fn_8012EDDC() % 1000u) / lbl_8055DCBC;
            ptr[2] = (float)((unsigned int)fn_8012EDDC() % 200u) / lbl_8055DCBC;
            ptr[3] = (float)((unsigned int)fn_8012EDDC() % 1000u) / lbl_8055DCBC;
            q += 0x3c;
        }
        *(char *)(p + 0x38) = (char)((unsigned int)fn_8012EDDC() % 6u);
        lbl_80557BD4++;
        break;
    }
}
