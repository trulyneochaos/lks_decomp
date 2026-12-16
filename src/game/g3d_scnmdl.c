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
extern char lbl_80556BEC[];
extern char lbl_80497270[];
extern char lbl_80497250[];
extern char lbl_8049723F[];
extern char lbl_80497225[];
extern char lbl_80554F24[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
#pragma pop

// --- auto/text_8031A2D4.c
#pragma push
int SetScnObjOption__Q34nw4r3g3d12ScnMdlSimpleFUlUl(int self, int msg, int value, int base);
int GetScnObjOption__Q34nw4r3g3d12ScnMdlSimpleCFUlPUl(int self, int msg, unsigned int *out, int base);
#pragma global_optimizer off
#pragma optimize_for_size on
#pragma push
void fn_80319F8C(int self, unsigned int task, unsigned int param, void *pInfo)
{
}
#pragma pop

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

extern int fn_803371E4(int *);
extern int fn_80337158(int *, int);
extern void fn_8033AB48(void *, void *);
extern int fn_803373C4(int *);
extern int fn_80337338(int *, int);
extern void fn_8033AD48(void *, void *);
extern int fn_803375A4(int *);
extern int fn_80337518(int *, int);
extern void fn_8033AF60(void *, void *);
extern void fn_8031E1B4(char *, void *);
extern void G3dProc8031B1C4(void *, int, int, void *);
int fn_8031B1C4(int self, struct ScnObj8031B1C4 *obj)
{
    if (obj == 0)
        return 0;
    if (*(struct ScnObj8031B1C4 **)(self + 0x13c) == obj) {
        struct ScnObj8031B1C4 *o = *(struct ScnObj8031B1C4 **)(self + 0x13c);
        (*(void (**)(struct ScnObj8031B1C4 *, int, int, void *))(*(char **)o + 0xc))(o, 0x10003, 0, (void *)self);
        *(int *)(self + 0x13c) = 0;
        if ((*(unsigned int *)(self + 0x188) & 1) == 0) {
            *(unsigned int *)(self + 0x148) |= 1;
            return 1;
        }
    }
    if (*(char **)(self + 0x17c) != 0) {
        int counts = *(int *)(self + 0xec);
        int n = fn_803371E4(&counts);
        unsigned int i;
        for (i = 0; i < n; i++) {
            int counts2 = *(int *)(self + 0xec);
            void *v = (void *)fn_80337158(&counts2, i);
            if ((unsigned int)v != *(unsigned int *)(*(char **)(self + 0x17c) + i * 4)) {
                fn_8033AB48(&v, (void *)self);
            }
        }
    }
    if (*(char **)(self + 0x180) != 0) {
        int counts = *(int *)(self + 0xec);
        int n = fn_803373C4(&counts);
        unsigned int i;
        for (i = 0; i < n; i++) {
            int counts2 = *(int *)(self + 0xec);
            void *v = (void *)fn_80337338(&counts2, i);
            if ((unsigned int)v != *(unsigned int *)(*(char **)(self + 0x180) + i * 4)) {
                fn_8033AD48(&v, (void *)self);
            }
        }
    }
    if (*(char **)(self + 0x184) != 0) {
        int counts = *(int *)(self + 0xec);
        int n = fn_803375A4(&counts);
        unsigned int i;
        for (i = 0; i < n; i++) {
            int counts2 = *(int *)(self + 0xec);
            void *v = (void *)fn_80337518(&counts2, i);
            if ((unsigned int)v != *(unsigned int *)(*(char **)(self + 0x184) + i * 4)) {
                fn_8033AF60(&v, (void *)self);
            }
        }
    }
    return 1;
    fn_8031E1B4((char *)self, obj);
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
struct ScnObj8031B1C4 {
    char **vtable;
};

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
