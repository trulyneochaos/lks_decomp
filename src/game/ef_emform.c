// ef_emform.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp moved its stand-in file here;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8034B4DC.c
#pragma push
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int gEmitterFormDisc__Q24nw4r2ef_80557C78[1];
extern int gEmitterFormLine__Q24nw4r2ef_80557C7C[1];
extern int gEmitterFormCylinder__Q24nw4r2ef_80557C80[1];
extern int gEmitterFormSphere__Q24nw4r2ef_80557C84[1];
extern int gEmitterFormTorus__Q24nw4r2ef_80557C88[1];
extern int gEmitterFormCube__Q24nw4r2ef_80557C8C[1];
extern int gEmitterFormPoint__Q24nw4r2ef_80557C90[1];
extern char lbl_8048F684[];
extern int *jumptable_804B0110[];
int *fn_8034B4DC(int unused, unsigned int idx)
{
    switch (idx) {
    case 0: return (int *)&gEmitterFormDisc__Q24nw4r2ef_80557C78;
    case 1: return (int *)&gEmitterFormLine__Q24nw4r2ef_80557C7C;
    case 2: return (int *)&gEmitterFormCylinder__Q24nw4r2ef_80557C80;
    case 3: return (int *)&gEmitterFormSphere__Q24nw4r2ef_80557C84;
    case 4: return (int *)&gEmitterFormTorus__Q24nw4r2ef_80557C88;
    case 5: return (int *)&gEmitterFormCube__Q24nw4r2ef_80557C8C;
    case 6: return (int *)&gEmitterFormPoint__Q24nw4r2ef_80557C90;
    case 7:
    case 8:
    case 9:
    case 10:
    default:
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048F684, 0x41, lbl_8048F684 + 0xe);
        break;
    }
    return 0;
}
#pragma pop
