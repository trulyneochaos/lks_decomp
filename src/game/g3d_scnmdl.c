// g3d_scnmdl.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 11 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80318654.c
#pragma push

#pragma pop

// --- auto/text_80319848.c
#pragma push

#pragma pop

// --- auto/text_80319F8C.c
#pragma push

#pragma pop

// --- auto/text_8031A2D4.c
#pragma push
int fn_8031D668(int self, int msg, int value, int base);
int fn_8031D6B0(int self, int msg, unsigned int *out, int base);
#pragma global_optimizer off
#pragma optimize_for_size on
int fn_8031A2D4(int self, int msg, int value)
{
    int base;

    base = 0x30000;
    if (msg == base + 1) {
        if (value != 0)
            *(unsigned int *)(self + 0x140) &= ~2;
        else
            *(unsigned int *)(self + 0x140) |= 2;
    } else {
        return fn_8031D668(self, msg, value, base);
    }
    return 1;
}
#pragma global_optimizer off
#pragma optimize_for_size on
int fn_8031A31C(int self, int msg, unsigned int *out)
{
    int base;

    if (out == 0)
        return 0;
    base = 0x30000;
    if (msg == base + 1) {
        *out = !(*(unsigned int *)(self + 0x140) & 2);
    } else {
        return fn_8031D6B0(self, msg, out, base);
    }
    return 1;
}
#pragma pop

// --- auto/text_8031A364.c
#pragma push

#pragma pop

// --- auto/text_8031AB08.c
#pragma push

#pragma pop

// --- auto/text_8031B1A4.c
#pragma push
extern int fn_8031DAD4(void *a, int *b);
int fn_8031B1A4(void *a, int *b)
{
    if (b != 0 && b[1] == 0) {
        return fn_8031DAD4(a, b);
    }
    return 0;
}
#pragma pop

// --- auto/text_8031B1C4.c
#pragma push

#pragma pop

// --- auto/text_8031B3BC.c
#pragma push

#pragma pop

// --- auto/text_8031B40C.c
#pragma push
unsigned int fn_8031E418(void*, int);
unsigned int fn_8031B40C(void* arg0, int arg1) {
    if (arg1 == 5) {
        return *(unsigned int*)((char*)arg0 + 0x13c);
    }
    return fn_8031E418(arg0, arg1);
}

unsigned int fn_8031E480(void*, int);
unsigned int fn_8031B424(void* arg0, int arg1) {
    if (arg1 == 5) {
        return *(unsigned int*)((char*)arg0 + 0x13c);
    }
    return fn_8031E480(arg0, arg1);
}
#pragma pop

// --- auto/text_8031B43C.c
#pragma push
extern char lbl_804AED60[];
extern char lbl_8048BF6C[];
extern void fn_8045BE3C(const char *, int, const char *, ...);
extern void fn_8031EB14(void *, int);
#pragma optimize_for_size on
int *fn_8031B43C(int *self)
{
    if (self != 0) {
        *self = (int)lbl_804AED60;
        if (self[1] != 0) {
            fn_8045BE3C(lbl_8048BF6C, 0x680, lbl_8048BF6C + 0x232);
        }
        if (self[0x4f] != 0) {
            (*(void (**)(int *))(*self + 0x38))(self);
        }
        fn_8031EB14(self, 0);
    }
    return self;
}
#pragma pop
