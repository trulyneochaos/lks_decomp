// snd_StrmSoundHandle.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp moved its stand-in file here;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80297674.c

extern "C" {
#pragma push

extern char lbl_8047EA90[];
extern char typeInfo__Q44nw4r3snd6detail9StrmSound[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);

// is the object's vtable/label word typeInfo__Q44nw4r3snd6detail9StrmSound? if so return 1, else the object itself
static void *IsSameSound_80297674(void *p)
{
    if (*(void **)p == typeInfo__Q44nw4r3snd6detail9StrmSound) return (void *)1;
    return 0;
}

#pragma pop

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8047EA90[];
extern char typeInfo__Q44nw4r3snd6detail9StrmSound[];
void fn_80297674(void **pHandle, void *pSound)
{
    int *sound;
    int *base;
    int *obj;

    *pHandle = 0;
    if (pSound == 0) return;
    base = *(int **)pSound;
    if (base == 0) return;
    sound = (int *)((int (*)(int *))(*(int **)base)[2])(base);
    while (!IsSameSound_80297674(sound)) {
        sound = (int *)((int (*)(int *))(*(int **)sound)[2])(sound);
    }
    if (sound == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047EA90, 0x32, lbl_8047EA90 + 0x18);
    }
    *pHandle = sound;
    if (((int (*)(int *))(*(int **)sound)[6])(sound) != 0) {
        obj = (int *)*pHandle;
        ((void (*)(int *))(*(int **)obj)[7])(obj);
    }
    obj = (int *)*pHandle;
    *(void **)((char *)obj + 0xe34) = pHandle;
    return;
}
} // extern "C"
