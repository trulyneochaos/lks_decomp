// ef_emform.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp moved its stand-in file here;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8034B4DC.c
#pragma push
extern void fn_8045BE3C(const char *, int, const char *, ...);
extern int lbl_80557C78[];
extern int lbl_80557C7C[];
extern int lbl_80557C80[];
extern int lbl_80557C84[];
extern int lbl_80557C88[];
extern int lbl_80557C8C[];
extern int lbl_80557C90[];
extern char lbl_8048F684[];
extern int *jumptable_804B0110[];
extern int lbl_80557C78[], lbl_80557C7C[], lbl_80557C80[], lbl_80557C84[];
extern int lbl_80557C88[], lbl_80557C8C[], lbl_80557C90[];
int *fn_8034B4DC(int unused, unsigned int idx)
{
    switch (idx) {
    case 0: return lbl_80557C78;
    case 1: return lbl_80557C7C;
    case 2: case 3: case 4: return lbl_80557C90;
    case 5: return lbl_80557C8C;
    case 6: return lbl_80557C90;
    case 7: return lbl_80557C84;
    case 8: return lbl_80557C88;
    case 9: return lbl_80557C8C;
    case 10: return lbl_80557C80;
    }
    fn_8045BE3C((const char *)lbl_80557C78, 0x41, (const char *)lbl_80557C78 + 0xe);
    return 0;
}
#pragma pop
