// ef_emform.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp moved its stand-in file here;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8034B4DC.c
#pragma push
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int gEmitterFormDisc__Q24nw4r2ef_80557C78[];
extern int gEmitterFormLine__Q24nw4r2ef_80557C7C[];
extern int gEmitterFormCylinder__Q24nw4r2ef_80557C80[];
extern int gEmitterFormSphere__Q24nw4r2ef_80557C84[];
extern int gEmitterFormTorus__Q24nw4r2ef_80557C88[];
extern int gEmitterFormCube__Q24nw4r2ef_80557C8C[];
extern int gEmitterFormPoint__Q24nw4r2ef_80557C90[];
extern char lbl_8048F684[];
extern int *jumptable_804B0110[];
extern int gEmitterFormDisc__Q24nw4r2ef_80557C78[], gEmitterFormLine__Q24nw4r2ef_80557C7C[], gEmitterFormCylinder__Q24nw4r2ef_80557C80[], gEmitterFormSphere__Q24nw4r2ef_80557C84[];
extern int gEmitterFormTorus__Q24nw4r2ef_80557C88[], gEmitterFormCube__Q24nw4r2ef_80557C8C[], gEmitterFormPoint__Q24nw4r2ef_80557C90[];
int *fn_8034B4DC(int unused, unsigned int idx)
{
    switch (idx) {
    case 0: return gEmitterFormDisc__Q24nw4r2ef_80557C78;
    case 1: return gEmitterFormLine__Q24nw4r2ef_80557C7C;
    case 2: case 3: case 4: return gEmitterFormPoint__Q24nw4r2ef_80557C90;
    case 5: return gEmitterFormCube__Q24nw4r2ef_80557C8C;
    case 6: return gEmitterFormPoint__Q24nw4r2ef_80557C90;
    case 7: return gEmitterFormSphere__Q24nw4r2ef_80557C84;
    case 8: return gEmitterFormTorus__Q24nw4r2ef_80557C88;
    case 9: return gEmitterFormCube__Q24nw4r2ef_80557C8C;
    case 10: return gEmitterFormCylinder__Q24nw4r2ef_80557C80;
    }
    Panic__Q24nw4r2dbFPCciPCce((const char *)gEmitterFormDisc__Q24nw4r2ef_80557C78, 0x41, (const char *)gEmitterFormDisc__Q24nw4r2ef_80557C78 + 0xe);
    return 0;
}
#pragma pop
