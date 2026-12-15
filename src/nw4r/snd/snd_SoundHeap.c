#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char __vt__Q34nw4r3snd9SoundHeap[];
extern void __ct__Q44nw4r3snd6detail9FrameHeapFv(void *p);
extern void OSInitMutex(void *p);
// nw4r::snd::SoundHeap::SoundHeap()
char *__ct__Q34nw4r3snd9SoundHeapFv(char *p)
{
    *(char **)p = __vt__Q34nw4r3snd9SoundHeap;
    __ct__Q44nw4r3snd6detail9FrameHeapFv(p + 0x1c);
    OSInitMutex(p + 4);
    return p;
}

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char __vt__Q34nw4r3snd9SoundHeap[];
extern void fn_8027F10C(char *dst);
extern void dtor_8027EC40(char *p, int flag);
extern void __dl__FPv(void *p);
// nw4r::snd::SoundHeap::~SoundHeap()
char *__dt__Q34nw4r3snd9SoundHeapFv(char *p, int flag)
{
    if (p != 0) {
        *(char **)p = __vt__Q34nw4r3snd9SoundHeap;
        fn_8027F10C(p + 0x1c);
        dtor_8027EC40(p + 0x1c, -1);
        if (0 < flag)
            __dl__FPv(p);
    }
    return p;
}

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char *fn_8027EE00(char *dst, const char *src);
// nw4r::snd::SoundHeap::Create(void*, unsigned long)
void Create__Q34nw4r3snd9SoundHeapFPvUl(char *self, const char *name) {
    fn_8027EE00(self + 0x1c, name);
}

extern void fn_8027F10C(char *dst);
// nw4r::snd::SoundHeap::Destroy()
void Destroy__Q34nw4r3snd9SoundHeapFv(char *self, const char *name) {
    fn_8027F10C(self + 0x1c);
}


#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
struct Lock { void *p; };

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __dl__FPv(void *);
void *dtor_80290524(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8027CF48(void);
extern void fn_8027D14C(int, int, int, int);
extern void fn_8027D30C(int, int, int, int);
// nw4r::snd::SoundHeap::DisposeCallbackFunc(void*, unsigned long, void*)
void DisposeCallbackFunc__Q34nw4r3snd9SoundHeapFPvUlPv(int a, int b, int c)
{
    fn_8027D14C(fn_8027CF48(), a, b, c);
    fn_8027D30C(fn_8027CF48(), a, b, c);
}

#pragma pop
