#ifndef REVOLUTION_HBM_SOUND_MIX_H
#define REVOLUTION_HBM_SOUND_MIX_H

#include <revolution/types.h>
#include <revolution/AX/AXVPB.h>

typedef u32 HBMMIXSoundMode;
enum HBMMIXSoundMode_et {
    HBMMIX_SOUND_MODE_MONO ,
    HBMMIX_SOUND_MODE_STEREO ,
    HBMMIX_SOUND_MODE_DPL2 ,
} ;

typedef u32 HBMMIXKey;
#ifndef HBMMIX_KEY_NULL
#define HBMMIX_KEY_NULL -1
#endif

typedef int HBMMIXIndex;
#ifndef HBMMIX_INDEX_NULL
#define HBMMIX_INDEX_NULL -1
#endif

#ifdef __cplusplus
extern "C"
{
#endif

    void HBMMIXInit(void);
    void HBMMIXQuit(void);

    void HBMMIXSetSoundMode(HBMMIXSoundMode mode);

    void HBMMIXInitChannel(AXVPB* axvpb, int input, int auxA, int pan, int fader);
    void HBMMIXReleaseChannel(AXVPB* axvpb);

    void HBMMIXSetInput(AXVPB* p, int dB);
    void HBMMIXSetAuxA(AXVPB* p, int dB);
    void HBMMIXSetPan(AXVPB* p, int pan);
    void HBMMIXSetFader(AXVPB* p, int dB);
    void HBMMIXUpdateSettings(void);

    HBMMIXIndex HBMAllocIndex(HBMMIXKey key);
    HBMMIXIndex HBMGetIndex(HBMMIXKey key);
    void HBMFreeIndex(HBMMIXIndex index);
    void HBMFreeIndexByKey(HBMMIXKey key);

#ifdef __cplusplus
}
#endif

#endif // REVOLUTION_HBM_SOUND_MIX_H
