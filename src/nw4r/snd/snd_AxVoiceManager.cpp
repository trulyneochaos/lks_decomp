// snd_AxVoiceManager.cpp: native C++ (nw4r::snd::detail::AxVoiceManager).

namespace nw4r { namespace snd { namespace detail {

class AxVoiceManager {
public:
    ~AxVoiceManager();
};

}}} // namespace nw4r::snd::detail

extern "C" {
void __dt__Q44nw4r2ut6detail12LinkListImplFv(void *, int);
void __dl__FPv(void *);
}

namespace nw4r { namespace snd { namespace detail {

AxVoiceManager::~AxVoiceManager() {
    if ((char *)this + 0x18 != 0) {
        __dt__Q44nw4r2ut6detail12LinkListImplFv((char *)(char *)this + 0x18, 0);
    }
    if ((char *)this + 0xc != 0) {
        __dt__Q44nw4r2ut6detail12LinkListImplFv((char *)(char *)this + 0xc, 0);
    }
    if (this != 0) {
        __dt__Q44nw4r2ut6detail12LinkListImplFv((char *)this, 0);
    }
}

}}} // namespace nw4r::snd::detail

extern "C" {
void *dtor_8027778C(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}

int fn_802777CC(int a, int b) { return (b + 0x10) * 0x48; }
}
