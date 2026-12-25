#ifndef NW4R_SND_AX_VOICE_MANAGER_H
#define NW4R_SND_AX_VOICE_MANAGER_H
#include <types.h>

#include <nw4r/snd/snd_AxVoice.h>

namespace nw4r {
namespace snd {
namespace detail {

class AxVoiceManager {
  public:
    static AxVoiceManager& GetInstance();

    u32 GetRequiredMemSize(int axVoiceCount);

    void Setup(void* mem, u32 memSize);
    void Shutdown();

    AxVoice* AcquireAxVoice(u32 priority, AxVoice::Callback* callback,
                            void* callbackData);
    void FreeAxVoice(AxVoice* voice);
    void ReserveForFreeAxVoice(AxVoice* voice);
    void FreeAllReservedAxVoice();

  private:
    AxVoiceManager();

    AxVoice* Alloc();
    void Free(AxVoice* voice);
    void ReserveForFree(AxVoice* voice);

  public:
    static const int VOICE_COUNT_MARGIN = 16;

  private:
    AxVoice::LinkList mActiveVoiceList;       // size 0x0c, offset 0x00
    AxVoice::LinkList mFreeVoiceList;         // size 0x0c, offset 0x0c
    AxVoice::LinkList mFreeReservedVoiceList; // size 0x0c, offset 0x18
    bool mInitialized;                        // size 0x01, offset 0x24
    /* 3 bytes padding */
    u32 mVoiceCount; // size 0x04, offset 0x28
}; // size 0x2c

} // namespace detail
} // namespace snd
} // namespace nw4r

#endif
