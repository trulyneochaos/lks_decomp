// g3d_obj.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp moved its stand-in file here;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8031639C.c
#pragma push
extern char lbl_8048BC54[];
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
typedef struct G3dObj G3dObj;
struct G3dObj {
    void **vtable;
    G3dObj *child;
};
#pragma push
#pragma global_optimizer off
void *fn_8031639C(void **self)
{
    void *child = self[1];
    if (child != 0) {
        (*(void (** volatile *)(void *, int, int, void **))child)[3](child, 0x10001, 0, self);
        if (self[1] != 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048BC54, 0x38, lbl_8048BC54 + 0xc);
        }
    }
    return child;
}
#pragma global_optimizer reset
#pragma pop
