extern "C" {
// snd_InstancePool.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 3 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80280390.c
#pragma push
extern char lbl_8047B4A8[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
#pragma pop

// --- auto/text_802804E8.c
#pragma push
extern void __dl__FPv(void *);
void *dtor_802804E8(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}
#pragma pop

// --- auto/text_80280528.c
#pragma push
extern char lbl_8047B4A8[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
void fn_80280528(unsigned int *head, unsigned int start, unsigned int size)
{
    unsigned int *prev;
    unsigned int *cur;
    unsigned int *end;
    volatile int level;

    if (start == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047B4A8, 0x44, lbl_8047B4A8 + 0x15);
    }
    level = OSDisableInterrupts();
    end = (unsigned int *)(start + size);
    prev = head;
    while ((cur = (unsigned int *)*prev) != 0) {
        if (start <= (unsigned int)cur && (unsigned int)cur < (unsigned int)end) {
            *prev = *cur;
        } else {
            prev = cur;
        }
    }
    OSRestoreInterrupts(level);
}
#pragma pop

}
