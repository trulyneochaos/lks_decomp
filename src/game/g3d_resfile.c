// g3d_resfile.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp moved its stand-in file here;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80332888.c
#pragma push
extern char lbl_8048DCE8[];
int fn_80332980(void);
void Panic__Q24nw4r2dbFPCciPCce(char *file, int line, ...);
int fn_803308E4(void *self);
int fn_803307F8(void *self, unsigned int i);
void fn_80338038(int *p);
int fn_803310A4(void *self);
int fn_80330FB8(void *self, unsigned int i);
void fn_8033A970(int *p);
int fn_80330CC4(void *self);
int fn_80330BD8(void *self, unsigned int i);
void fn_8033A438(int *p, int b);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80332888(void *self)
{
    int i;
    unsigned int n;
    int tmp1;
    int tmp2;
    int tmp3;

    if (fn_80332980() == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048DCE8, 0xe2, lbl_8048DCE8 + 0x10);
    n = fn_803308E4(self);
    for (i = 0; i < n; i++) {
        tmp1 = fn_803307F8(self, i);
        fn_80338038(&tmp1);
    }
    n = fn_803310A4(self);
    for (i = 0; i < n; i++) {
        tmp2 = fn_80330FB8(self, i);
        fn_8033A970(&tmp2);
    }
    n = fn_80330CC4(self);
    for (i = 0; i < n; i++) {
        tmp3 = fn_80330BD8(self, i);
        fn_8033A438(&tmp3, 0);
    }
}
#pragma pop
