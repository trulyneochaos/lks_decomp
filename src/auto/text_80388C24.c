// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Joint_s {
    char pad0[0xc];
    char *parent;
    char pad1[4];
    char pad2[0x10];
    char *next;
    char pad3[0x10];
    float fx, fy, fz;
    char pad6[8];
    float rx, ry, rz;
    char pad7[4];
    float sx;
    float sy;
    char pad4[8];
    float mtx0[3][4];
    float mtx1[3][4];
    unsigned char fieldb8;
    unsigned char fieldb9;
    unsigned char pad5[1];
    unsigned char flagsbb;
} Joint;

void *memcpy(void *, const void *, unsigned long);

extern void PSMTXScale(void *, float, float, float);
extern float lbl_8055ED94;
extern void PSMTXRotRad(void *, int, float);
extern void PSMTXConcat(void *, void *, void *);
extern void PSMTXTransApply(void *, void *, float, float, float);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern float lbl_8055ED98;
extern float lbl_8055ED9C;
void fn_80388C24(char *self, char *obj)
{
    float sx, sy;
    float mtxScale[3][4];
    float mtxTmp[3][4];
    float mtxOut[3][4];
    int changed;
    int rotChanged;
    int hasPrev;
    float timer;
    char *node;
    char *end;

    if ((self[0xbb] & 1) != 0) {
        return;
    }
    if ((obj[0x50] & 0x10) == 0) {
        return;
    }

    sx = *(float *)(self + 0x44);
    sy = *(float *)(self + 0x48);
    if ((obj[0x50] & 0x20) != 0 && (self[0xbb] & 4) != 0) {
        sx *= *(float *)(obj + 0x44);
        sy *= *(float *)(obj + 0x48);
    }
    PSMTXScale(mtxScale, sx, sy, 1.0f);
    PSMTXRotRad(mtxTmp, 'x', 0.0174533f * *(float *)(self + 0x38));
    PSMTXConcat(mtxTmp, mtxScale, mtxOut);
    PSMTXRotRad(mtxTmp, 'y', 0.0174533f * *(float *)(self + 0x3c));
    PSMTXConcat(mtxTmp, mtxOut, mtxScale);
    PSMTXRotRad(mtxTmp, 'z', 0.0174533f * *(float *)(self + 0x40));
    PSMTXConcat(mtxTmp, mtxScale, mtxOut);
    PSMTXTransApply(mtxOut, self + 0x54, *(float *)(self + 0x2c), *(float *)(self + 0x30), *(float *)(self + 0x34));
    if (*(char **)(self + 0xc) != 0) {
        PSMTXConcat(*(char **)(self + 0xc) + 0x84, self + 0x54, self + 0x84);
    } else if ((obj[0x50] & 0x80) != 0) {
        *(float *)(self + 0x84) = *(float *)(self + 0x54);
        *(float *)(self + 0x88) = *(float *)(self + 0x58);
        *(float *)(self + 0x8c) = *(float *)(self + 0x5c);
        *(float *)(self + 0x90) = *(float *)(self + 0x60);
        *(float *)(self + 0x94) = *(float *)(self + 0x64);
        *(float *)(self + 0x98) = *(float *)(self + 0x68);
        *(float *)(self + 0x9c) = *(float *)(self + 0x6c);
        *(float *)(self + 0xa0) = *(float *)(self + 0x70);
        *(float *)(self + 0xa4) = *(float *)(self + 0x74);
        *(float *)(self + 0xa8) = *(float *)(self + 0x78);
        *(float *)(self + 0xac) = *(float *)(self + 0x7c);
        *(float *)(self + 0xb0) = *(float *)(self + 0x80);
    } else {
        PSMTXConcat(obj + 4, self + 0x54, self + 0x84);
    }

    if ((obj[0x50] & 0x40) != 0 && *(char **)(self + 0xc) != 0) {
        *(unsigned char *)(self + 0xb9) = (unsigned char)(clamp01(*(unsigned char *)(self + 0xb8)) * *(float *)(obj + 0x4c));
    } else {
        *(unsigned char *)(self + 0xb9) = *(unsigned char *)(self + 0xb8);
    }

    changed = 0;
    hasPrev = (obj[0x50] & 0x40) != 0;
    timer = *(float *)(obj + 0x4c);
    if ((self[0xbb] & 2) != 0 && *(unsigned char *)(self + 0xb8) != 0xff) {
        changed = 1;
    }
    if (changed) {
        *(unsigned char *)(obj + 0x50) |= 0x40;
        *(float *)(obj + 0x4c) = 0.00392157f * (timer * clamp01(*(unsigned char *)(self + 0xb8)));
        node = *(char **)(self + 0x14);
        end = self + 0x14;
        while (node != end) {
            char *fnptr;
            if (node == 0) {
                Panic__Q24nw4r2dbFPCciPCce("LinkList.h", 0x23d, "NW4R:Pointer must not be NULL (p)");
            }
            fnptr = *(char **)(*(char **)(node - 4) + 0x10);
            ((void (*)(char *, char *))fnptr)(node - 4, obj);
            node = *(char **)node;
        }
    }
    if (changed) {
        *(float *)(obj + 0x4c) = timer;
        *(unsigned char *)(obj + 0x50) = (obj[0x50] & ~0x40) | (hasPrev ? 0x40 : 0);
    }
}
