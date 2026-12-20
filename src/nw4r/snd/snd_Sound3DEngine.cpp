// snd_Sound3DEngine.cpp: native C++ (nw4r::snd::Sound3DEngine).

extern "C" {
extern float lbl_8055D0B0, lbl_8055D0B4, lbl_8055D0B8, lbl_8055D0BC;
}

namespace nw4r { namespace snd {

class Sound3DEngine {
public:
    Sound3DEngine();
    virtual ~Sound3DEngine();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
};

}} // namespace nw4r::snd

namespace nw4r { namespace snd {

Sound3DEngine::~Sound3DEngine() {}
void Sound3DEngine::v0C() {}
void Sound3DEngine::v10() {}
void Sound3DEngine::v14() {}
void Sound3DEngine::v18() {}

Sound3DEngine::Sound3DEngine() {
    void *obj = (void *)this;
    float a = lbl_8055D0B0, b = lbl_8055D0B4, c = lbl_8055D0B8, d = lbl_8055D0BC;
    float *v = (float *)((char *)obj + 4);
    v[0] = a;
    v[1] = b;
    v[2] = c;
    v[3] = d;
}

}} // namespace nw4r::snd
