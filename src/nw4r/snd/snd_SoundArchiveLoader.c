#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void OSInitMutex();
// nw4r::snd::detail::SoundArchiveLoader::SoundArchiveLoader(const nw4r::snd::SoundArchive&)
int __ct__Q44nw4r3snd6detail18SoundArchiveLoaderFRCQ34nw4r3snd12SoundArchive(int p, int a) {
    *(int*)(p + 0x18) = a;
    *(int*)(p + 0x21c) = 0;
    OSInitMutex();
    return p;
}
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __dl__FPv(void *);
// nw4r::snd::detail::SoundArchiveLoader::~SoundArchiveLoader()
void *__dt__Q44nw4r3snd6detail18SoundArchiveLoaderFv(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}
#pragma pop
#pragma push
// snd_SoundArchiveLoader.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp moved its stand-in file here;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8028BFE0.c
#pragma push

#pragma pop
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void __dl__FPv(void *);

#pragma cplusplus on
class Cls_8028C5E8 {
public:
    virtual void f0();
    virtual void f1();
    virtual void f2();
};

typedef struct Unk_8028C5E8 {
    Cls_8028C5E8 *unk_0x0;
} Unk_8028C5E8;
#pragma cplusplus reset

#pragma cplusplus on
// nw4r::snd::detail::FileStreamHandle::~FileStreamHandle()
extern "C" void *__dt__Q44nw4r3snd6detail16FileStreamHandleFv(Unk_8028C5E8 *p, int flag) {
    if (p) {
        if (p->unk_0x0) {
            p->unk_0x0->f2();
        }
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
#pragma cplusplus reset
#pragma pop
#pragma push
void *dtor_8028C654(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}
#pragma pop
