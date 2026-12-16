// g3d_resanm.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 2 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80328434.c
#pragma push

#pragma pop

// --- auto/text_80328720.c
#pragma push

#pragma pop

extern double modf(double, double *);
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
extern char lbl_8048CF38[];
extern float lbl_8055E518;
extern float lbl_8055E51C;

typedef unsigned short u16;
typedef unsigned int u32;
struct KeyFrameData {
    float frame;
    float value;
    float slope;
};
struct KeyFrameAnmData {
    u16 numKeyFrame;
    u16 pad;
    float invKeyFrameRange;
    struct KeyFrameData keyFrames[1];
};
static inline int getResName(unsigned int p)
{
    int r10, r9, r8, r7, r6, r5;
    r5 = 1; r6 = 1; r7 = 1; r8 = 1; r9 = 1; r10 = 1;
    if ((p & 0xff000000u) == 0x80000000u) goto L0;
    if ((p & 0xff800000u) == 0x81000000u) goto L0;
    r10 = 0;
L0:
    if (r10 != 0) goto L1;
    if (r9 == 0) return 0;
L1:
    if ((p & 0xf8000000u) == 0x90000000u) goto L2;
    if ((p & 0xff000000u) == 0xc0000000u) goto L2;
    r9 = 0;
L2:
    if (r9 != 0) goto L3;
    if (r8 == 0) return 0;
L3:
    if ((p & 0xff800000u) == 0xc1000000u) goto L4;
    if ((p & 0xf8000000u) == 0xd0000000u) goto L4;
    r8 = 0;
L4:
    if (r8 != 0) goto L5;
    if (r7 == 0) return 0;
L5:
    if ((p & 0xffffc000u) == 0xe0000000u) goto L6;
    r7 = 0;
L6:
    if (r7 != 0) goto L7;
    if (r6 == 0) return 0;
L7:
    if (r5 == 0) return 0;
    return 1;
}
static float calcKeyFrame(struct KeyFrameAnmData *pData, float frame);
float fn_80328434(struct KeyFrameAnmData *pData, float frame)
{
    unsigned int i;
    unsigned short frameIdx;
    struct KeyFrameData *pKeyFrame;

    if (!getResName((unsigned int)pData)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048CF38, 0x69, lbl_8048CF38 + 0xf, pData);
    }

    i = pData->numKeyFrame - 1;

    if (frame <= pData->keyFrames[0].frame) {
        if (i == 0 || frame <= pData->keyFrames[1].frame) {
            return pData->keyFrames[0].value;
        }
    }

    if (frame < pData->keyFrames[i].frame) {
        frameIdx = (unsigned short)((frame - pData->keyFrames[0].frame) * pData->invKeyFrameRange);
        if (frameIdx > i) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048CF38, 0x87, lbl_8048CF38 + 0x43, (double)frameIdx, (double)i);
        }
        pKeyFrame = &pData->keyFrames[frameIdx];
        if (frame < pKeyFrame->frame) {
            do {
                pKeyFrame--;
            } while (frame < pKeyFrame->frame);
        } else {
            do {
                pKeyFrame++;
            } while (frame >= pKeyFrame->frame);
            pKeyFrame--;
        }
    } else {
        pKeyFrame = &pData->keyFrames[i];
    }

    if (frame == pKeyFrame->frame) {
        return pKeyFrame->value;
    }

    if (frame <= pKeyFrame->frame || frame >= pKeyFrame[1].frame) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048CF38, 0xb0, lbl_8048CF38 + 0x85, frame, pKeyFrame->frame, pKeyFrame[1].frame);
    }

    {
        float r = pKeyFrame[1].frame - pKeyFrame->frame;
        float t = (frame - pKeyFrame->frame) / r;
        float tt = t * t;
        float ttt = t * tt;
        float slope = (pKeyFrame[1].slope + pKeyFrame->slope) * ttt;
        return pKeyFrame->value + pKeyFrame->slope * ttt + (pKeyFrame[1].value - pKeyFrame->value) * tt + slope;
    }
}

unsigned int fn_80328720(unsigned int *tbl, float t)
{
    double ip;
    float fr = (float)modf(t, &ip);
    int i = (int)(float)ip;
    unsigned char a[4], b[4], r[4];
    short s;
    unsigned int pa, pb;
    int k;
    if (fr == lbl_8055E518) {
        return tbl[i];
    }
    pa = tbl[i];
    pb = tbl[i + 1];
    s = (short)(lbl_8055E51C * fr);
    for (k = 0; k < 4; k++) {
        a[k] = pa >> (24 - 8 * k);
        b[k] = pb >> (24 - 8 * k);
        r[k] = a[k] + ((s * (b[k] - a[k])) >> 15);
    }
    return (r[0] << 24) | (r[1] << 16) | (r[2] << 8) | r[3];
}
