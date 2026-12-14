// g3d_resnode.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 4 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_803382D0.c
#pragma push

#pragma pop

// --- auto/text_803384B4.c
#pragma push

#pragma pop

// --- auto/text_80338664.c
#pragma push

#pragma pop

// --- auto/text_8033878C.c
#pragma push
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_8048E420[];
extern float lbl_8055E5E0;

typedef struct Unk80337E80
{
    char pad0[0x14];
    unsigned int flags;
    char pad18[0x14];
    float x, y, z;
} Unk80337E80;
#pragma pop

void fn_8033878C(char *self, float fx, float fy, float fz)
{
    Unk80337E80 *p = *(Unk80337E80 **)self;

    if (p == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048E420, 0x103, lbl_8048E420 + 0x38);
    }
    p = *(Unk80337E80 **)self;
    if (p != 0) {
        if (fx == lbl_8055E5E0 && fy == lbl_8055E5E0 && fz == lbl_8055E5E0) {
            p->flags |= 0x4;
        } else {
            p->flags &= ~0x4u;
            if ((p->flags & 0x2) && (p->flags & 0x4) && (p->flags & 0x8)) {
                p->flags |= 0x1;
            } else {
                p->flags &= ~0x1u;
            }
        }
        p->x = fx;
        p->y = fy;
        p->z = fz;
    }
}
