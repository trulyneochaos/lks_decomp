// snd_SoundHeap.cpp: native C++ (nw4r::snd::SoundHeap).

extern "C" {
extern char __vt__Q34nw4r3snd9SoundHeap[];
extern void __ct__Q44nw4r3snd6detail9FrameHeapFv(void *p);
extern void OSInitMutex(void *p);
extern void fn_8027F10C(char *dst);
extern void dtor_8027EC40(char *p, int flag);
extern void __dl__FPv(void *p);
extern char *fn_8027EE00(char *dst, const char *src);
extern int fn_8027CF48(void);
extern void fn_8027D14C(int, int, int, int);
extern void fn_8027D30C(int, int, int, int);
}

namespace nw4r { namespace snd {

class SoundHeap {
public:
    SoundHeap();
    ~SoundHeap();
    void Create(void* p, unsigned long size);
    void Destroy();
    static void DisposeCallbackFunc(void* pHeap, unsigned long size, void* pUserData);
};

}} // namespace nw4r::snd

namespace nw4r { namespace snd {

SoundHeap::SoundHeap()
{
    char *p = (char *)this;
    *(char **)p = __vt__Q34nw4r3snd9SoundHeap;
    __ct__Q44nw4r3snd6detail9FrameHeapFv(p + 0x1c);
    OSInitMutex(p + 4);
}

SoundHeap::~SoundHeap()
{
    char *p = (char *)this;
    *(char **)p = __vt__Q34nw4r3snd9SoundHeap;
    fn_8027F10C(p + 0x1c);
    dtor_8027EC40(p + 0x1c, -1);
}

void SoundHeap::Create(void* p, unsigned long size) {
    fn_8027EE00((char *)this + 0x1c, (const char *)p);
}

void SoundHeap::Destroy() {
    fn_8027F10C((char *)this + 0x1c);
}

void SoundHeap::DisposeCallbackFunc(void* pHeap, unsigned long size, void* pUserData)
{
    fn_8027D14C(fn_8027CF48(), (int)pHeap, (int)size, (int)pUserData);
    fn_8027D30C(fn_8027CF48(), (int)pHeap, (int)size, (int)pUserData);
}

}} // namespace nw4r::snd

extern "C" {

void *dtor_80290524(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}

}
