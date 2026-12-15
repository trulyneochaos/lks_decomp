// snd_MmlSeqTrackAllocator.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp moved its stand-in file here;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80281FB4.c
#pragma push
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void FreeImpl__Q44nw4r3snd6detail8PoolImplFPv(void *, void *);
extern char lbl_8047B9B0[];
typedef struct VT { int a; int b; void (*dtor)(void *, int); } VT;
typedef struct Obj { VT *vt; char pad[0xe8]; int f; } Obj;

#pragma global_optimizer off
void fn_80281FB4(char *self, int *obj) {
    if (obj == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047B9B0, 0x3b, lbl_8047B9B0 + 0x1d);
    }
    ((int *)obj)[0x3b] = 0;
    if (obj != 0) {
        ((void (*)(int *, int))(*(int **)((char *)*(int **)obj + 8)))(obj, -1);
        FreeImpl__Q44nw4r3snd6detail8PoolImplFPv(self + 8, obj);
    }
}
#pragma global_optimizer reset
#pragma pop
