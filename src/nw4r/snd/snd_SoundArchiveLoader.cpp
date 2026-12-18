// snd_SoundArchiveLoader.cpp: native C++ (nw4r::snd::detail::SoundArchiveLoader).

extern "C" {
void OSInitMutex();
extern void __dl__FPv(void *);
}

namespace nw4r { namespace snd {
class SoundArchive;
namespace detail {

class SoundArchiveLoader {
public:
    SoundArchiveLoader(const SoundArchive& rArchive);
    ~SoundArchiveLoader();
};

class FileStreamHandle {
public:
    ~FileStreamHandle();
};

}} // namespace detail
} // namespace nw4r::snd

namespace nw4r { namespace snd { namespace detail {

SoundArchiveLoader::SoundArchiveLoader(const SoundArchive& rArchive)
{
    int p = (int)this;
    int a = (int)&rArchive;
    *(int *)(p + 0x18) = a;
    *(int *)(p + 0x21c) = 0;
    OSInitMutex();
}

SoundArchiveLoader::~SoundArchiveLoader() {}

class Cls_8028C5E8 {
public:
    virtual void f0();
    virtual void f1();
    virtual void f2();
};

FileStreamHandle::~FileStreamHandle() {
    Cls_8028C5E8 **p = (Cls_8028C5E8 **)this;
    if (*p) {
        (*p)->f2();
    }
}

}}} // namespace nw4r::snd::detail

extern "C" {

void *dtor_8028C654(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}

}
