// snd_SeqSound.cpp: native C++ (nw4r::snd::detail::SeqSound).

namespace nw4r { namespace snd { namespace detail {

class SeqSound {
public:
    class SeqLoadTask {
    public:
        void Cancel();
        void OnCancel();
    };

    void* GetRuntimeTypeInfo() const;
};

}}} // namespace nw4r::snd::detail

extern "C" {
extern int typeInfo__Q44nw4r3snd6detail8SeqSound;
}

namespace nw4r { namespace snd { namespace detail {

void SeqSound::SeqLoadTask::Cancel()
{
    void *object = (void *)this;
    void (*callback)(int, int, void *) = *(void (**)(int, int, void *))((char *)object + 0x1c);

    if (callback != 0) {
        callback(0, 0, *(void **)((char *)object + 0x20));
    }
}

void SeqSound::SeqLoadTask::OnCancel()
{
    typedef void (*ChildCallback)(void *);
    ChildCallback callback;
    void *object = (void *)this;
    void *child = *(void **)((char *)object + 0x10);

    *(void (**)(int, int, void *))((char *)object + 0x1c) = 0;
    if (child == 0) {
        return;
    }

    callback = (*(ChildCallback **)child)[18];
    callback(child);
}

void* SeqSound::GetRuntimeTypeInfo() const {
    return &typeInfo__Q44nw4r3snd6detail8SeqSound;
}

}}} // namespace nw4r::snd::detail

extern "C" {

void *fn_80286310(void *object)
{
    return (char *)object + 0x100;
}

void *fn_80286318(void *object)
{
    return (char *)object + 0x100;
}

unsigned char fn_80286320(const void *object)
{
    return ((const unsigned char *)object)[0x295];
}

}
