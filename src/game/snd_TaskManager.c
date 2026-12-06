// snd_TaskManager.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp moved its stand-in file here;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80297A34.c
#pragma push
extern char lbl_8047EB00[];
extern char lbl_804AA940[];
extern char lbl_804AA964[];
void fn_8045BE3C(const char *, int, const char *, ...);
int OSDisableInterrupts(void);
void OSRestoreInterrupts(int);
void fn_804537A8(char *, char **, char *);
void fn_803A3084(char *);
void fn_80297A34(char *param_1, char *param_2, int param_3)
{
    int bVar1 = 0;
    int irq;
    char *p;
    char *q;

    if (param_3 >= 0 && param_3 < 3) {
        bVar1 = 1;
    }
    if (bVar1 == 0) {
        fn_8045BE3C(lbl_8047EB00, 0x43, lbl_8047EB00 + 0x14, param_3, 0, 3);
    }
    irq = OSDisableInterrupts();
    param_2[0xc] = 1;
    p = param_1 + param_3 * 0xc;
    q = p + 4;
    if (param_2 == 0) {
        fn_8045BE3C(lbl_804AA964, 0x233, lbl_804AA940);
    }
    fn_804537A8(p, &q, param_2 + 4);
    fn_803A3084(param_1 + 0x2c);
    OSRestoreInterrupts(irq);
}
#pragma pop
