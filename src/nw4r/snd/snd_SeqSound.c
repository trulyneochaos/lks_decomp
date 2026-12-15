// nw4r::snd::detail::SeqSound::SeqLoadTask::Cancel()
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void Cancel__Q54nw4r3snd6detail8SeqSound11SeqLoadTaskFv(void *object)
{
    void (*callback)(int, int, void *) = *(void (**)(int, int, void *))((char *)object + 0x1c);

    if (callback != 0) {
        callback(0, 0, *(void **)((char *)object + 0x20));
    }
}

// nw4r::snd::detail::SeqSound::SeqLoadTask::OnCancel()
void OnCancel__Q54nw4r3snd6detail8SeqSound11SeqLoadTaskFv(void *object)
{
    typedef void (*ChildCallback)(void *);
    ChildCallback callback;
    void *child = *(void **)((char *)object + 0x10);

    *(void (**)(int, int, void *))((char *)object + 0x1c) = 0;
    if (child == 0) {
        return;
    }

    callback = (*(ChildCallback **)child)[18];
    callback(child);
}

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

extern int typeInfo__Q44nw4r3snd6detail8SeqSound;
// nw4r::snd::detail::SeqSound::GetRuntimeTypeInfo() const
void* GetRuntimeTypeInfo__Q44nw4r3snd6detail8SeqSoundCFv(void) {
    return &typeInfo__Q44nw4r3snd6detail8SeqSound;
}

