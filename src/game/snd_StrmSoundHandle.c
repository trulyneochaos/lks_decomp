// snd_StrmSoundHandle.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp moved its stand-in file here;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80297674.c
#pragma push

extern char lbl_8047EA90[];
extern char lbl_80557B08[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);

// is the object's vtable/label word lbl_80557B08? if so return 1, else the object itself
static void *IsSameSound_80297674(void *p)
{
    if (*(void **)p == lbl_80557B08) return (void *)1;
    return p;
}

#pragma pop

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8047EA90[];
extern char lbl_80557B08[];
void fn_80297674(void **pHandle, void *pSound)
{
    int *sound;
    int *base;
    int *obj;
    int *vt;

    *pHandle = 0;
    if (pSound == 0) return;
    base = *(int **)pSound;
    if (base == 0) return;
    sound = base;
    while (sound != 0 && *(void **)sound != lbl_80557B08) {
        sound = (int *)((int (*)(int *))(*(int **)sound)[2])(sound);
    }
    if (sound == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047EA90, 0x32, lbl_8047EA90 + 0x18);
    }
    *pHandle = sound;
    vt = *(int **)sound;
    if (((int (*)(int *))vt[6])(sound) != 0) {
        obj = *pHandle;
        vt = *(int **)obj;
        ((void (*)(int *))vt[7])(obj);
    }
    obj = *pHandle;
    *(void **)((char *)obj + 0xe34) = pHandle;
    return;
}
