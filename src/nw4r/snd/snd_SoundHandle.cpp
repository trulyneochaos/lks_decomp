// snd_SoundHandle.cpp: native C++ (nw4r::snd::SoundHandle).

namespace nw4r { namespace snd {

class SoundHandle {
public:
    void DetachSound();
};

}} // namespace nw4r::snd

namespace nw4r { namespace snd {

void SoundHandle::DetachSound()
{
    int *p = (int *)this;
    int o = *p;
    if (o != 0) {
        if (*(int **)(o + 8) == p) {
            *(int *)(o + 8) = 0;
        }
        o = *p;
        if (*(int **)(o + 0xc) == p) {
            *(int *)(o + 0xc) = 0;
        }
    }
    if (*p != 0) {
        *p = 0;
    }
}

}} // namespace nw4r::snd
