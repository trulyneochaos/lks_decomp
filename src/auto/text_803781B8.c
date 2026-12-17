// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055ECC0, lbl_8055ECC4, lbl_8055ECC8, lbl_8055ECCC, lbl_8055ECB8;
#pragma paired on
#pragma ppc_ps on
typedef float v2sf __attribute__((mode(V2SF)));
extern void PSMTXMultVec(void *, float *, float *);
float fn_803781B8(void *mtx, unsigned char *plane, float *end, float *start, void *arg,
                  float *delta, float *velocity, float *hit, float *out)
{
    float t;
    switch (plane[0x2a]) {
    case 0:
        if (__fabs(start[1]) < lbl_8055ECC8 && __fabs(end[1]) < lbl_8055ECC8)
            return lbl_8055ECC4;
        if (start[1] > lbl_8055ECC0 && end[1] < lbl_8055ECC8) {
            t = -start[1] / delta[1];
            *(__vec2x32float__ *)hit = (*(__vec2x32float__ *)end - *(__vec2x32float__ *)start) * t + *(__vec2x32float__ *)start;
            hit[2] = (end[2] - start[2]) * t + start[2];
            if (__fabs(hit[0]) < lbl_8055ECCC && __fabs(hit[2]) < lbl_8055ECCC) {
                if (*(unsigned short *)(plane + 0x2c) & 2) {
                    velocity[1] *= lbl_8055ECB8;
                    delta[1] *= lbl_8055ECB8;
                    hit[1] += lbl_8055ECC8;
                }
                PSMTXMultVec(mtx, hit, out);
                return t;
            }
            return lbl_8055ECC4;
        }
        if (start[1] < lbl_8055ECC0 && end[1] > lbl_8055ECC8) {
            t = -start[1] / delta[1];
            *(__vec2x32float__ *)hit = (*(__vec2x32float__ *)end - *(__vec2x32float__ *)start) * t + *(__vec2x32float__ *)start;
            hit[2] = (end[2] - start[2]) * t + start[2];
            if (__fabs(hit[0]) < lbl_8055ECCC && __fabs(hit[2]) < lbl_8055ECCC) {
                if (*(unsigned short *)(plane + 0x2c) & 2) {
                    velocity[1] *= lbl_8055ECB8;
                    delta[1] *= lbl_8055ECB8;
                    hit[1] -= lbl_8055ECC8;
                }
                PSMTXMultVec(mtx, hit, out);
                return t;
            }
            return lbl_8055ECC4;
        }
        return lbl_8055ECC4;
    case 1:
        if (__fabs(start[2]) < lbl_8055ECC8 && __fabs(end[2]) < lbl_8055ECC8)
            return lbl_8055ECC4;
        if (start[2] > lbl_8055ECC0 && end[2] < lbl_8055ECC8) {
            t = -start[2] / delta[2];
            *(__vec2x32float__ *)hit = (*(__vec2x32float__ *)end - *(__vec2x32float__ *)start) * t + *(__vec2x32float__ *)start;
            hit[2] = (end[2] - start[2]) * t + start[2];
            if (__fabs(hit[0]) < lbl_8055ECCC && __fabs(hit[1]) < lbl_8055ECCC) {
                if (*(unsigned short *)(plane + 0x2c) & 2) {
                    velocity[2] *= lbl_8055ECB8;
                    delta[2] *= lbl_8055ECB8;
                    hit[2] += lbl_8055ECC8;
                }
                PSMTXMultVec(mtx, hit, out);
                return t;
            }
            return lbl_8055ECC4;
        }
        if (start[2] < lbl_8055ECC0 && end[2] > lbl_8055ECC8) {
            t = -start[2] / delta[2];
            *(__vec2x32float__ *)hit = (*(__vec2x32float__ *)end - *(__vec2x32float__ *)start) * t + *(__vec2x32float__ *)start;
            hit[2] = (end[2] - start[2]) * t + start[2];
            if (__fabs(hit[0]) < lbl_8055ECCC && __fabs(hit[1]) < lbl_8055ECCC) {
                if (*(unsigned short *)(plane + 0x2c) & 2) {
                    velocity[2] *= lbl_8055ECB8;
                    delta[2] *= lbl_8055ECB8;
                    hit[2] -= lbl_8055ECC8;
                }
                PSMTXMultVec(mtx, hit, out);
                return t;
            }
            return lbl_8055ECC4;
        }
        return lbl_8055ECC4;
    case 2:
        if (__fabs(start[0]) < lbl_8055ECC8 && __fabs(end[0]) < lbl_8055ECC8)
            return lbl_8055ECC4;
        if (start[0] > lbl_8055ECC0 && end[0] < lbl_8055ECC8) {
            t = -start[0] / delta[0];
            *(__vec2x32float__ *)hit = (*(__vec2x32float__ *)end - *(__vec2x32float__ *)start) * t + *(__vec2x32float__ *)start;
            hit[2] = (end[2] - start[2]) * t + start[2];
            if (__fabs(hit[1]) < lbl_8055ECCC && __fabs(hit[2]) < lbl_8055ECCC) {
                if (*(unsigned short *)(plane + 0x2c) & 2) {
                    velocity[0] *= lbl_8055ECB8;
                    delta[0] *= lbl_8055ECB8;
                    hit[0] += lbl_8055ECC8;
                }
                PSMTXMultVec(mtx, hit, out);
                return t;
            }
            return lbl_8055ECC4;
        }
        if (start[0] < lbl_8055ECC0 && end[0] > lbl_8055ECC8) {
            t = -start[0] / delta[0];
            *(__vec2x32float__ *)hit = (*(__vec2x32float__ *)end - *(__vec2x32float__ *)start) * t + *(__vec2x32float__ *)start;
            hit[2] = (end[2] - start[2]) * t + start[2];
            if (__fabs(hit[1]) < lbl_8055ECCC && __fabs(hit[2]) < lbl_8055ECCC) {
                if (*(unsigned short *)(plane + 0x2c) & 2) {
                    velocity[0] *= lbl_8055ECB8;
                    delta[0] *= lbl_8055ECB8;
                    hit[0] -= lbl_8055ECC8;
                }
                PSMTXMultVec(mtx, hit, out);
                return t;
            }
            return lbl_8055ECC4;
        }
        return lbl_8055ECC4;
    }
    return lbl_8055ECC4;
}
