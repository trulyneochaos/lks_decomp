// snd_VoiceManager.cpp: native C++ (nw4r::snd::detail::VoiceManager).

namespace nw4r { namespace snd { namespace detail {

class VoiceManager {
public:
    ~VoiceManager();
};

}}} // namespace nw4r::snd::detail

extern "C" {
void __dt__Q44nw4r2ut6detail12LinkListImplFv(void *p, int flag);
void __dl__FPv(void *p);
}

namespace nw4r { namespace snd { namespace detail {

VoiceManager::~VoiceManager()
{
    if ((char *)this + 0x10 != 0) {
        __dt__Q44nw4r2ut6detail12LinkListImplFv((char *)this + 0x10, 0);
    }
    if ((char *)this + 4 != 0) {
        __dt__Q44nw4r2ut6detail12LinkListImplFv((char *)this + 4, 0);
    }
}

}}} // namespace nw4r::snd::detail

extern "C" {

void *dtor_8029BBF4(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}

}
