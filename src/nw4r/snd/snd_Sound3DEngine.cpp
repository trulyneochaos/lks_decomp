// snd_Sound3DEngine.cpp: native C++ (nw4r::snd::Sound3DEngine).

extern "C" {
extern char __vt__Q34nw4r3snd13Sound3DEngine[];
extern float lbl_8055D0B0, lbl_8055D0B4, lbl_8055D0B8, lbl_8055D0BC;
}

namespace nw4r { namespace snd {

class Sound3DEngine {
public:
    Sound3DEngine();
};

}} // namespace nw4r::snd

namespace nw4r { namespace snd {

Sound3DEngine::Sound3DEngine() {
    void *obj = (void *)this;
    float a = lbl_8055D0B0, b = lbl_8055D0B4, c = lbl_8055D0B8, d = lbl_8055D0BC;
    float *v = (float *)((char *)obj + 4);
    *(void **)obj = __vt__Q34nw4r3snd13Sound3DEngine;
    v[0] = a;
    v[1] = b;
    v[2] = c;
    v[3] = d;
}

}} // namespace nw4r::snd
