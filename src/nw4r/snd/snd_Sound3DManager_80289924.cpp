// snd_Sound3DManager_80289924.cpp: native C++ (nw4r::snd::Sound3DManager, nw4r::snd::Sound3DParam).

extern "C" {
void FreeImpl__Q44nw4r3snd6detail8PoolImplFPv(void *p);
}

namespace nw4r { namespace snd { namespace detail {
class BasicSound;
}}}

namespace nw4r { namespace snd {

class Sound3DManager {
public:
    void detail_FreeAmbientArg(void* pArg, const detail::BasicSound* pSound);
};

class Sound3DParam {
public:
    Sound3DParam();
};

}} // namespace nw4r::snd

namespace nw4r { namespace snd {

void Sound3DManager::detail_FreeAmbientArg(void* pArg, const detail::BasicSound* pSound)
{
    if (pArg == 0)
        return;
    FreeImpl__Q44nw4r3snd6detail8PoolImplFPv((char *)this + 8);
}

Sound3DParam::Sound3DParam()
{
    unsigned char *b = (unsigned char *)this;

    *(int *)(b + 0x18) = 0;
    b[0x1C] = 1;
    b[0x1D] = 0x80;
    b[0x1E] = 0;
    *(int *)(b + 0x20) = 0;
    *(int *)(b + 0x24) = 0;
}

}} // namespace nw4r::snd
