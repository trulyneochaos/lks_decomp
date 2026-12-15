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
int SetScnObjOption__Q34nw4r3g3d12ScnMdlSimpleFUlUl(int self, int msg, int value, int base);
int GetScnObjOption__Q34nw4r3g3d12ScnMdlSimpleCFUlPUl(int self, int msg, unsigned int *out, int base);
#pragma global_optimizer off
#pragma optimize_for_size on
int fn_8031A2D4(int self, int msg, int value)
{
    int base;

    switch (msg) {
    case 0x30001:
        if (value != 0)
            *(unsigned int *)(self + 0x140) &= ~2;
        else
            *(unsigned int *)(self + 0x140) |= 2;
        break;
    default:
        return SetScnObjOption__Q34nw4r3g3d12ScnMdlSimpleFUlUl(self, msg, value, base);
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
    switch (msg) {
    case 0x30001:
        *out = !(*(unsigned int *)(self + 0x140) & 2);
        break;
    default:
        return GetScnObjOption__Q34nw4r3g3d12ScnMdlSimpleCFUlPUl(self, msg, out, base);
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

unsigned int fn_8031E32C(void *, int);
unsigned int fn_8031B3BC(void *arg0, int arg1) {
    unsigned int v;

    if (arg1 == 5) {
        char **self = (char**)arg0;

        v = *(unsigned int*)((char*)self + 0x13c);
        (*(void (**)(void *, unsigned int))(*(char**)arg0 + 0x38))(arg0, v);
        return v;
    }
    return fn_8031E32C(arg0, arg1);
}

#pragma pop

// --- auto/text_8031B1C4.c
#pragma push
#pragma cplusplus on
class ScnObj8031B1C4 {
public:
    virtual void v0(); virtual void v1(int, int, void *);
};
#pragma cplusplus off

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
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void fn_8031EB14(void *, int);
#pragma optimize_for_size on
int *fn_8031B43C(int *self)
{
    if (self != 0) {
        int *o;

        *self = (int)lbl_804AED60;
        if (self[1] != 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048BF6C, 0x680, lbl_8048BF6C + 0x232);
        }
        o = (int *)self[0x4f];
        if (self[0x4f] != 0) {
            o = (int *)*self;
            ((void (*)(int *))o[0xe])(self);
        }
        fn_8031EB14(self, 0);
    }
    return self;
}
#pragma pop
