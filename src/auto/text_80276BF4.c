// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
struct AXPBADPCM_80276BF4 {
    char a[16];
    unsigned short gain;
    unsigned short pred_scale;
    short yn1;
    short yn2;
};
#pragma cplusplus reset
short DecodeDspAdpcm__Q34nw4r3snd6detailFP10_AXPBADPCMUc(struct AXPBADPCM_80276BF4 *p, unsigned char bits);
void *memcpy(void *dst, const void *src, unsigned long n);

void fn_80276BF4(unsigned short *outPredScale, unsigned short *outYn1, unsigned short *outYn2,
                 unsigned int offset, char *dataAddr, unsigned int currentPos, short gain,
                 unsigned short *predScale) {
    struct AXPBADPCM_80276BF4 adpcm;
    unsigned int endPos;
    int i;

    for (i = 0; i < 16; i += 2) {
        adpcm.a[i] = dataAddr[i];
        adpcm.a[i + 1] = dataAddr[i + 1];
    }
    adpcm.gain = predScale[0];
    adpcm.pred_scale = predScale[1];
    adpcm.yn1 = predScale[2];
    adpcm.yn2 = predScale[3];

    if (gain != 0) {
        unsigned int s = currentPos;
        unsigned int e = offset;
        if (currentPos != 0) {
            unsigned int q = e / 14;
            unsigned int r = e - q * 14;
            unsigned int hi = ((e + 0x80000000) * 2 + 2) >> 28;
            currentPos = ((s + 0x80000000) * 2) + r + hi + 2;
            endPos = ((e + 0x80000000) * 2) + 2;
            while (currentPos < endPos) {
                if ((currentPos % 14) == 0) {
                    adpcm.pred_scale = dataAddr[currentPos >> 1];
                    currentPos += 2;
                }
                {
                    unsigned char byte = dataAddr[currentPos >> 1];
                    unsigned char nibble;
                    if ((currentPos & 1) == 0) {
                        nibble = byte >> 4;
                    } else {
                        nibble = byte & 0x0f;
                    }
                    DecodeDspAdpcm__Q34nw4r3snd6detailFP10_AXPBADPCMUc(&adpcm, nibble);
                }
                currentPos++;
            }
        }
    }
    *outPredScale = adpcm.pred_scale;
    *outYn1 = adpcm.yn1;
    *outYn2 = adpcm.yn2;
}
