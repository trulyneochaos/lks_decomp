// snd_WaveSound.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 4 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8029D048.c
#pragma push
extern char lbl_80481728[];
extern void fn_8045BE3C(char* file, int line, char* msg, ...);
extern int fn_8027B210(char* self);
extern int fn_8029DB98(char* self, int a, int b, int c, int d, int e, int f, int g);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8029D048(char* self, int a, int b, int c, int d, int e, int f, int g)
{
    int r;
    void (*fp)(char*);
    if (a == 0) {
        fn_8045BE3C(lbl_80481728, 0x4a, lbl_80481728 + 0x12);
    }
    if (f == 0) {
        fn_8045BE3C(lbl_80481728, 0x4b, lbl_80481728 + 0x40);
    }
    fp = *(void (**)(char*))(*(int*)self + 0x20);
    fp(self);
    r = fn_8029DB98(self + 0x100, a, b, c, d, fn_8027B210(self), f, g);
    if (r == 0) {
        return 0;
    }
    self[0x23c] = 1;
    return r;
}
#pragma pop

// --- auto/text_8029D124.c
#pragma push
struct Lock { void *p; };

typedef void (*fnptr)(void *, int);
void fn_8027ACB4(void);
void fn_8045BE3C(char* file, int line, char* msg, ...);
void fn_803A02D0(void *p);
void fn_803A03AC(void *p);
void fn_804537D4(void *a, void *b);
void fn_802806A4(void *a, void *b);
extern char lbl_804AABDC[], lbl_804AABB4[], lbl_804A9F5C[], lbl_804A9F38[];
void fn_8029D124(int *param_1)
{
    int iVar1;
    int *local_8;
    int *p;

    fn_8027ACB4();
    iVar1 = param_1[0x8e];
    if (param_1 == 0) {
        fn_8045BE3C(lbl_804AABDC, 0x9e, lbl_804AABB4);
    }
    p = (int *)(iVar1 + 0x10);
    local_8 = p;
    fn_803A02D0(p);
    if (*(int *)(iVar1 + 4) == 0) {
        fn_803A03AC(local_8);
    } else {
        if (param_1 == 0) {
            fn_8045BE3C(lbl_804A9F5C, 0x233, lbl_804A9F38);
        }
        fn_804537D4((void *)(iVar1 + 4), param_1 + 0x38);
        (*(fnptr *)(*param_1 + 0xc))(param_1, -1);
        fn_802806A4((void *)iVar1, param_1);
        fn_803A03AC(local_8);
    }
}
#pragma pop

// --- auto/text_8029D20C.c
#pragma push
extern void __dl__FPv(void *);
void *fn_8029D20C(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}
#pragma pop

// --- auto/text_8029D24C.c
#pragma push
extern char lbl_80481728[];
extern void fn_8045BE3C(char* file, int line, char* msg, ...);
extern void fn_8029DFA0(int, int);
#pragma global_optimizer off
void fn_8029D24C(int self, int index)
{
    int ok = 0;
    if (index >= 0 && index <= 0x7f) {
        ok = 1;
    }
    if (!ok) {
        fn_8045BE3C(lbl_80481728, 0x7c, lbl_80481728 + 0x69, index, 0, 0x7f);
    }
    fn_8029DFA0(self + 0x100, index);
}
#pragma global_optimizer reset
#pragma pop
