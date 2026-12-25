// snd_Sound3DActor_80287BD8.cpp: native C++ (nw4r::snd::Sound3DActor).

extern "C" {
extern void __ct__Q34nw4r3snd10SoundActorFRQ34nw4r3snd18SoundArchivePlayer(void *);
extern const float lbl_8055D040;
extern char __vt__Q34nw4r3snd12Sound3DActor[];
}

namespace nw4r { namespace snd {

class SoundArchivePlayer;
class Sound3DManager;

class Sound3DActor {
public:
    Sound3DActor(SoundArchivePlayer& rPlayer, Sound3DManager& rMgr);
};

}} // namespace nw4r::snd

namespace nw4r { namespace snd {

Sound3DActor::Sound3DActor(SoundArchivePlayer& rPlayer, Sound3DManager& rMgr) {
    unsigned char *self = (unsigned char *)this;
    float zero;

    __ct__Q34nw4r3snd10SoundActorFRQ34nw4r3snd18SoundArchivePlayer(self);
    zero = lbl_8055D040;
    *(char **)self = __vt__Q34nw4r3snd12Sound3DActor;
    *(char **)(self + 0x54) = __vt__Q34nw4r3snd12Sound3DActor + 0x1c;
    *(int *)(self + 0x58) = (int)&rMgr;
    *(int *)(self + 0x5c) = (int)&rPlayer;
    *(int *)(self + 0x60) = 0;
    *(float *)(self + 0x64) = zero;
    *(float *)(self + 0x68) = zero;
    *(float *)(self + 0x6c) = zero;
    *(float *)(self + 0x70) = zero;
    *(float *)(self + 0x74) = zero;
    *(float *)(self + 0x78) = zero;
    *(unsigned char *)(self + 0x7c) = 1;
}

}} // namespace nw4r::snd
