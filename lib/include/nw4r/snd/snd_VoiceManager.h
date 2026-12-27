#ifndef NW4R_SND_VOICE_MANAGER_H
#define NW4R_SND_VOICE_MANAGER_H
#include <types.h>

#include <nw4r/snd/snd_Voice.h>

namespace nw4r {
namespace snd {
namespace detail {

class VoiceManager {
  public:
    static VoiceManager& GetInstance();

    u32 GetRequiredMemSize(int voiceCount);

    void Setup(void* mem, u32 memSize);
    void Shutdown();

    void StopAllVoices();

    Voice* AllocVoice(int channelCount, int voiceOutCount, int priority,
                      Voice::Callback* callback, void* callbackData);
    void FreeVoice(Voice* voice);

    void UpdateAllVoices();
    void NotifyVoiceUpdate();

    void ChangeVoicePriority(Voice* voice);
    const Voice::LinkList& GetVoiceList() const {
        return mPrioVoiceList;
    }
    void UpdateAllVoicesSync(u32 syncFlag);

  private:
    VoiceManager();

    void AppendVoiceList(Voice* voice);
    void RemoveVoiceList(Voice* voice);
    void UpdateEachVoicePriority(const Voice::LinkList::Iterator& beginItr,
                                 const Voice::LinkList::Iterator& endItr);
    int DropLowestPriorityVoice(int priority);

  private:
    bool mInitialized;              // size 0x01, offset 0x00
    Voice::LinkList mPrioVoiceList; // size 0x0c, offset 0x04
    Voice::LinkList mFreeVoiceList; // size 0x0c, offset 0x10
}; // size 0x1c

} // namespace detail
} // namespace snd
} // namespace nw4r

#endif
