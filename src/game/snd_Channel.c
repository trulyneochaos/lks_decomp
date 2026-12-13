// snd_Channel.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 11 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8027BAC0.c
#pragma push

#pragma pop

// --- auto/text_8027BCA0.c
#pragma push
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void fn_8027BE34(void *, int);
extern char lbl_804A8F54[];
extern char lbl_804A8F30[];
void fn_8027BCA0(char *self)
{
    char *node;

    for (node = *(char **)(self + 8); node != self + 8; ) {
        char *cur = node;

        node = *(char **)node;
        if (cur == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A8F54, 0x23d, lbl_804A8F30);
        }
        fn_8027BE34(cur - 0xf4, 1);
    }
}
#pragma pop

// --- auto/text_8027BD0C.c
#pragma push

#pragma pop

// --- auto/text_8027BE34.c
#pragma push

#pragma pop

// --- auto/text_8027C640.c
#pragma push
extern float lbl_8055CF18;
extern void Reset__Q44nw4r3snd6detail3LfoFv(void *);
extern void Reset__Q44nw4r3snd6detail12EnvGeneratorFf(void *, float);
extern void fn_802999D0(void *, int, int);
extern void fn_80299C6C(void *);
void fn_8027C640(char *self, int a, int b, int c)
{
    *(int *)(self + 0xcc) = b;
    Reset__Q44nw4r3snd6detail3LfoFv(self + 0x1c);
    Reset__Q44nw4r3snd6detail12EnvGeneratorFf(self, lbl_8055CF18);
    *(int *)(self + 0xa4) = 0;
    fn_802999D0(*(void **)(self + 0xec), a, c);
    fn_80299C6C(*(void **)(self + 0xec));
    *(char *)(self + 0x36) = 1;
}
#pragma pop

// --- auto/text_8027C6C0.c
#pragma push
extern void fn_8029A4A4(void *p, int a);
void fn_8027C6C0(unsigned char *p)
{
    void *q;

    if (*(int *)p != 4) {
        q = *(void **)(p + 0xEC);
        if (q != 0 && p[0x39] == 0) {
            fn_8029A4A4(q, 1);
        }
        *(int *)p = 4;
    }
    p[0x35] = 0;
}
#pragma pop

// --- auto/text_8027C728.c
#pragma push
extern void fn_8029A4A4(void *, int);
void fn_8027C728(unsigned char *p)
{
    void *q;

    if (p[0x3a] == 0) {
        if (*(int *)p != 4) {
            q = *(void **)(p + 0xEC);
            if (q != 0 && p[0x39] == 0) {
                fn_8029A4A4(q, 1);
            }
            *(int *)p = 4;
        }
        p[0x35] = 0;
    }
}
#pragma pop

// --- auto/text_8027C79C.c
#pragma push

#pragma pop

// --- auto/text_8027C8EC.c
#pragma push
void UpdateSweep__Q44nw4r3snd6detail7ChannelFi(int p, int d)
{
    int v = *(int *)(p + 0xa4) + d;
    int max = *(int *)(p + 0xa8);
    *(int *)(p + 0xa4) = v;
    if (v > max) {
        *(int *)(p + 0xa4) = max;
    }
}

void fn_8027C90C(int param_1, unsigned int param_2, unsigned char param_3, float f1)
{
    *(float *)(param_1 + 0xa0) = f1;
    *(unsigned int *)(param_1 + 0xa8) = param_2;
    *(unsigned char *)(param_1 + 0x38) = param_3;
    *(unsigned int *)(param_1 + 0xa4) = 0;
}
#pragma pop

// --- auto/text_8027C924.c
#pragma push

#pragma pop

// --- auto/text_8027CACC.c
#pragma push

#pragma pop
