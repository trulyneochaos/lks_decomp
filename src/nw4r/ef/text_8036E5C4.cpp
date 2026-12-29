// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma c99 on
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern int IsNeedNextUpdate__Q44nw4r3snd6detail7AxVoiceCFRCQ54nw4r3snd6detail7AxVoice8MixParam(void *, const unsigned short *);
extern void SetVoiceMix__Q44nw4r3snd6detail17AxVoiceParamBlockFRC8_AXPBMIXb(void *, unsigned short *, int);
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma name_mangling off
struct InterruptLock {
    int state;
    InterruptLock() : state(OSDisableInterrupts()) {}
    ~InterruptLock() { OSRestoreInterrupts(state); }
};

#pragma c99 on
int SetMix__Q44nw4r3snd6detail7AxVoiceFRCQ54nw4r3snd6detail7AxVoice8MixParam(unsigned char *voice, const unsigned short *src)
{
    unsigned short mix[24];
    unsigned short *cur = (unsigned short *)(voice + 30);
    int update;
    volatile int state;
    int saved = OSDisableInterrupts();
    state = saved;
    unsigned short *pb = *(unsigned short **)voice;
    if (!pb) {
        OSRestoreInterrupts(saved);
        return 0;
    }
    if (!voice[28]) {
        int running = 0;
        if (pb && pb[28] == 1) running = 1;
        if (running) goto ready;
    }
    {
    cur[0] = src[0];
    cur[1] = src[1];
    cur[2] = src[2];
    cur[3] = src[3];
    cur[4] = src[4];
    cur[5] = src[5];
    cur[6] = src[6];
    cur[7] = src[7];
    cur[8] = src[8];
    cur[9] = src[9];
    cur[10] = src[10];
    cur[11] = src[11];
        voice[28] = 0;
    }
ready:
    update = IsNeedNextUpdate__Q44nw4r3snd6detail7AxVoiceCFRCQ54nw4r3snd6detail7AxVoice8MixParam(voice, src);
    mix[0] = cur[0];
    mix[2] = cur[1];
    mix[16] = cur[2];
    mix[4] = cur[3];
    mix[6] = cur[4];
    mix[18] = cur[5];
    mix[8] = cur[6];
    mix[10] = cur[7];
    mix[20] = cur[8];
    mix[12] = cur[9];
    mix[14] = cur[10];
    mix[22] = cur[11];
    int d0 = cur[0] == src[0] ? 0 : (src[0] - cur[0]) / 96;
    int d1 = cur[1] == src[1] ? 0 : (src[1] - cur[1]) / 96;
    int d2 = cur[2] == src[2] ? 0 : (src[2] - cur[2]) / 96;
    int d3 = cur[3] == src[3] ? 0 : (src[3] - cur[3]) / 96;
    int d4 = cur[4] == src[4] ? 0 : (src[4] - cur[4]) / 96;
    int d5 = cur[5] == src[5] ? 0 : (src[5] - cur[5]) / 96;
    int d6 = cur[6] == src[6] ? 0 : (src[6] - cur[6]) / 96;
    int d7 = cur[7] == src[7] ? 0 : (src[7] - cur[7]) / 96;
    int d8 = cur[8] == src[8] ? 0 : (src[8] - cur[8]) / 96;
    int d9 = cur[9] == src[9] ? 0 : (src[9] - cur[9]) / 96;
    int d10 = cur[10] == src[10] ? 0 : (src[10] - cur[10]) / 96;
    int d11 = cur[11] == src[11] ? 0 : (src[11] - cur[11]) / 96;
    mix[1] = d0;
    mix[3] = d1;
    mix[17] = d2;
    mix[5] = d3;
    mix[7] = d4;
    mix[19] = d5;
    mix[9] = d6;
    mix[11] = d7;
    mix[21] = d8;
    mix[13] = d9;
    mix[15] = d10;
    mix[23] = d11;
    SetVoiceMix__Q44nw4r3snd6detail17AxVoiceParamBlockFRC8_AXPBMIXb(voice, mix, 0);
    if (!src[0] || !d0) cur[0] = src[0];
    else cur[0] += d0 * 96;
    if (!src[1] || !d1) cur[1] = src[1];
    else cur[1] += d1 * 96;
    if (!src[2] || !d2) cur[2] = src[2];
    else cur[2] += d2 * 96;
    if (!src[3] || !d3) cur[3] = src[3];
    else cur[3] += d3 * 96;
    if (!src[4] || !d4) cur[4] = src[4];
    else cur[4] += d4 * 96;
    if (!src[5] || !d5) cur[5] = src[5];
    else cur[5] += d5 * 96;
    if (!src[6] || !d6) cur[6] = src[6];
    else cur[6] += d6 * 96;
    if (!src[7] || !d7) cur[7] = src[7];
    else cur[7] += d7 * 96;
    if (!src[8] || !d8) cur[8] = src[8];
    else cur[8] += d8 * 96;
    if (!src[9] || !d9) cur[9] = src[9];
    else cur[9] += d9 * 96;
    if (!src[10] || !d10) cur[10] = src[10];
    else cur[10] += d10 * 96;
    if (!src[11] || !d11) cur[11] = src[11];
    else cur[11] += d11 * 96;
    OSRestoreInterrupts(state);
    return update;
}
