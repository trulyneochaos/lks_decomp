// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned char f0;
    unsigned char pad[3];
    void* ptr4;
    unsigned char f8;
    unsigned char f9;
    unsigned char pad2[0x26];
    float f30;
    float f34;
} Arg;

extern void GetFxSend__Q44nw4r3snd6detail11BasicPlayerCFQ34nw4r3snd6AuxBus();
extern void GetRemoteOutVolume__Q44nw4r3snd6detail11BasicPlayerCFi();
extern void GetRemoteSend__Q44nw4r3snd6detail11BasicPlayerCFi();
extern void GetRemoteFxSend__Q44nw4r3snd6detail11BasicPlayerCFi();
extern void SetVolume__Q44nw4r3snd6detail5VoiceFf();
extern void SetPitch__Q44nw4r3snd6detail5VoiceFf();
extern void SetPan__Q44nw4r3snd6detail5VoiceFf();
extern void SetSurroundPan__Q44nw4r3snd6detail5VoiceFf();
extern void SetLpfFreq__Q44nw4r3snd6detail5VoiceFf();
extern void SetRemoteFilter__Q44nw4r3snd6detail5VoiceFi();
extern void SetOutputLine__Q44nw4r3snd6detail5VoiceFi();
extern void SetMainOutVolume__Q44nw4r3snd6detail5VoiceFf();
extern void SetMainSend__Q44nw4r3snd6detail5VoiceFf();
extern void SetFxSend__Q44nw4r3snd6detail5VoiceFQ34nw4r3snd6AuxBusf();
extern void SetRemoteOutVolume__Q44nw4r3snd6detail5VoiceFif();
extern void SetRemoteSend__Q44nw4r3snd6detail5VoiceFif();
extern void SetRemoteFxSend__Q44nw4r3snd6detail5VoiceFif();
extern void SetVoiceOutParam__Q44nw4r3snd6detail5VoiceFiRCQ34nw4r3snd13VoiceOutParam();
    extern double lbl_8055D110;
extern float lbl_8055D11C;
extern float lbl_8055D118;
extern float lbl_8055D100;
extern double lbl_8055D108;
extern float lbl_8055D120;
extern int OSDisableInterrupts();
extern void OSRestoreInterrupts();

static inline float u32_to_float(unsigned int v)
{
    union {
        unsigned int w[2];
        double d;
    } c;
    c.w[1] = 0x43300000;
    c.w[0] = v ^ 0x80000000;
    return (float)(c.d - lbl_8055D108);
}

static inline float u32_to_float2(unsigned int v)
{
    union {
        unsigned int w[2];
        double d;
    } c;
    c.w[1] = 0x43300000;
    c.w[0] = v;
    return (float)(c.d - lbl_8055D110);
}

void fn_802958BC(char* self, Arg* arg)
{
    float f31, f30, f29, f27, f26, f25, f28;
    float v4[3];
    float v1[4];
    float v2[4];
    float v3[4];
    int i;
    char* p;

    if (arg->f0 == 0) {
        return;
    }

    f31 = lbl_8055D118 * *(float*)(self + 4);
    f31 = f31 * (u32_to_float2(arg->f8) / lbl_8055D11C);
    f31 = f31 * arg->f30;

    f30 = lbl_8055D118 * *(float*)(self + 8);
    f29 = lbl_8055D100 + *(float*)(self + 0xc);

    if (arg->f9 > 1) {
        f29 = f29 + u32_to_float(arg->f9 - 0x3f) / lbl_8055D120;
    } else {
        f29 = f29 + u32_to_float(arg->f9 - 0x40) / lbl_8055D120;
    }

    f29 = f29 + arg->f34;
    f27 = lbl_8055D100 + *(float*)(self + 0x10);
    f26 = lbl_8055D118 + *(float*)(self + 0x14);
    f25 = lbl_8055D100 + *(float*)(self + 0x24);
    f28 = f25;
    for (i = 0; i < 3; i++) {
        v4[i] = f28;
        GetFxSend__Q44nw4r3snd6detail11BasicPlayerCFQ34nw4r3snd6AuxBus(self, i);
        v4[i] += *(float*)(v4 + i);
    }
    f28 = lbl_8055D100;
    for (i = 0; i < 4; i++) {
        v1[i] = f28;
        GetRemoteOutVolume__Q44nw4r3snd6detail11BasicPlayerCFi(self, i);
        v2[i] = f28;
        GetRemoteSend__Q44nw4r3snd6detail11BasicPlayerCFi(self, i);
        v3[i] = f28;
        GetRemoteFxSend__Q44nw4r3snd6detail11BasicPlayerCFi(self, i);
        v1[i] += *(float*)(v1 + i);
        v2[i] += *(float*)(v2 + i);
        v3[i] += *(float*)(v3 + i);
    }
    p = self + 0x18;
    {
        int s = OSDisableInterrupts();
        int r25 = *(int*)(arg + 4);
        if (r25 != 0) {
            SetVolume__Q44nw4r3snd6detail5VoiceFf(r25, f31);
            SetPitch__Q44nw4r3snd6detail5VoiceFf(r25, f30);
            SetPan__Q44nw4r3snd6detail5VoiceFf(r25, f29);
            SetSurroundPan__Q44nw4r3snd6detail5VoiceFf(r25, f27);
            SetLpfFreq__Q44nw4r3snd6detail5VoiceFf(r25, f26);
            SetRemoteFilter__Q44nw4r3snd6detail5VoiceFi(r25, *(void**)p);
            SetOutputLine__Q44nw4r3snd6detail5VoiceFi(r25, *(int*)(p + 4));
            SetMainOutVolume__Q44nw4r3snd6detail5VoiceFf(r25, *(float*)(p + 8));
            SetMainSend__Q44nw4r3snd6detail5VoiceFf(r25, f25);
            for (i = 0; i < 3; i++) {
                SetFxSend__Q44nw4r3snd6detail5VoiceFQ34nw4r3snd6AuxBusf(r25, i, v4[i]);
            }
            for (i = 0; i < 4; i++) {
                SetRemoteOutVolume__Q44nw4r3snd6detail5VoiceFif(r25, i, v1[i]);
                SetRemoteSend__Q44nw4r3snd6detail5VoiceFif(r25, i, v2[i]);
                SetRemoteFxSend__Q44nw4r3snd6detail5VoiceFif(r25, i, v3[i]);
            }
        }
        for (i = 0; i < *(int*)(self + 0x830); i++) {
            SetVoiceOutParam__Q44nw4r3snd6detail5VoiceFiRCQ34nw4r3snd13VoiceOutParam(r25, i, self + 0x6c + i * 0x18);
        }
        OSRestoreInterrupts(s);
    }
}

