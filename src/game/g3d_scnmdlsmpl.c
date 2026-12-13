// g3d_scnmdlsmpl.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 16 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8031C55C.c
#pragma push

#pragma pop

// --- auto/text_8031CAC8.c
#pragma push

#pragma pop

// --- auto/text_8031CDC0.c
#pragma push
extern void __dl__FPv(void *);
void *__dt__Q34nw4r3g3d16FuncObjCalcWorldFv(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}
#pragma pop

// --- auto/text_8031CE00.c
#pragma push

#pragma pop

// --- auto/text_8031CE34.c
#pragma push

#pragma pop

// --- auto/text_8031D0A0.c
#pragma push

#pragma pop

// --- auto/text_8031D668.c
#pragma push
#pragma global_optimizer off

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int GetScnObjOption__Q34nw4r3g3d7ScnLeafCFUlPUl(int self, int msg, unsigned int *out, int cls);
int SetScnObjOption__Q34nw4r3g3d7ScnLeafFUlUl(int self, int msg, int value, int cls);
int SetScnObjOption__Q34nw4r3g3d12ScnMdlSimpleFUlUl(int self, int msg, int value)
{
    int cls = 0x20000;

    switch (msg) {
    case 0x20001:
        if (value != 0) {
            *(unsigned int *)(self + 0xcc) |= 0x100;
        } else {
            *(unsigned int *)(self + 0xcc) &= ~0x100;
        }
        break;
    default:
        return SetScnObjOption__Q34nw4r3g3d7ScnLeafFUlUl(self, msg, value, cls);
    }
    return 1;
}

int GetScnObjOption__Q34nw4r3g3d12ScnMdlSimpleCFUlPUl(int self, int msg, unsigned int *out)
{
    int cls;

    if (out == 0) {
        return 0;
    }
    cls = 0x20000;
    switch (msg) {
    case 0x20001:
        *out = (*(unsigned int *)(self + 0xcc) >> 8) & 1;
        break;
    default:
        return GetScnObjOption__Q34nw4r3g3d7ScnLeafCFUlPUl(self, msg, out, cls);
    }
    return 1;
}
#pragma pop

// --- auto/text_8031D6F0.c
#pragma push

#pragma pop

// --- auto/text_8031DAD4.c
#pragma push

#pragma pop

// --- auto/text_8031E1B4.c
#pragma push

#pragma pop

// --- auto/text_8031E32C.c
#pragma push
int fn_8031E32C(int *self, int idx)
{
    int value = 0;
    int *vtable;
    switch (idx) {
    case 0:
        value = self[0x4a];
        vtable = (int *)self[0];
        (*(void (**)(int *, int))(vtable + 0xe))(self, value);
        break;
    case 1:
        value = self[0x4b];
        vtable = (int *)self[0];
        (*(void (**)(int *, int))(vtable + 0xe))(self, value);
        break;
    case 2:
        value = self[0x4c];
        vtable = (int *)self[0];
        (*(void (**)(int *, int))(vtable + 0xe))(self, value);
        break;
    case 3:
        value = self[0x4d];
        vtable = (int *)self[0];
        (*(void (**)(int *, int))(vtable + 0xe))(self, value);
        break;
    case 4:
        value = self[0x4e];
        vtable = (int *)self[0];
        (*(void (**)(int *, int))(vtable + 0xe))(self, value);
        break;
    }
    return value;
}
#pragma pop

// --- auto/text_8031E418.c
#pragma push
#pragma global_optimizer off
int fn_8031E418(char *self, int idx)
{
    switch (idx) {
    case 0: return *(int *)(self + 0x128);
    case 1: return *(int *)(self + 0x12c);
    case 2: return *(int *)(self + 0x130);
    case 3: return *(int *)(self + 0x134);
    case 4: return *(int *)(self + 0x138);
    case 5: case 6: default: break;
    }
    return 0;
}

int fn_8031E480(char *self, int idx)
{
    switch (idx) {
    case 0: return *(int *)(self + 0x128);
    case 1: return *(int *)(self + 0x12c);
    case 2: return *(int *)(self + 0x130);
    case 3: return *(int *)(self + 0x134);
    case 4: return *(int *)(self + 0x138);
    case 5: case 6: default: break;
    }
    return 0;
}

#pragma global_optimizer reset
#pragma pop

// --- auto/text_8031E4E8.c
#pragma push
#pragma cplusplus on

class U8031E4E8 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void destroy();
};

#pragma cplusplus reset

typedef void (*VFn)(void *);
#pragma cplusplus on
extern "C" void fn_8031E4E8(int param_1)
{
    if (*(U8031E4E8 **)(param_1 + 0x128) != 0) {
        (*(U8031E4E8 **)(param_1 + 0x128))->destroy();
    }
    if (*(U8031E4E8 **)(param_1 + 0x12c) != 0) {
        (*(U8031E4E8 **)(param_1 + 0x12c))->destroy();
    }
    if (*(U8031E4E8 **)(param_1 + 0x130) != 0) {
        (*(U8031E4E8 **)(param_1 + 0x130))->destroy();
    }
    if (*(U8031E4E8 **)(param_1 + 0x134) != 0) {
        (*(U8031E4E8 **)(param_1 + 0x134))->destroy();
    }
    if (*(U8031E4E8 **)(param_1 + 0x138) != 0) {
        (*(U8031E4E8 **)(param_1 + 0x138))->destroy();
    }
}
#pragma cplusplus reset
#pragma pop

// --- auto/text_8031E5A0.c
#pragma push
void fn_8031E5A0(char *p, unsigned flags) {
    if (flags & 1) p[0x124] |= 1;
    if (flags & 2) p[0x124] |= 2;
    if (flags & 4) p[0x124] |= 4;
}

void fn_8031E5E0(char *p, unsigned flags) {
    if (flags & 1) p[0x124] = (unsigned char)p[0x124] & 0xfe;
    if (flags & 2) p[0x124] &= ~2;
    if (flags & 4) p[0x124] &= ~4;
}

char *fn_8031E620(char *p) { return *(char **)(p + 0xf8) + *(unsigned char *)(p + 0x105) * ((*(unsigned short *)(p + 0x106) * 0x30 + 0x1f) & ~0x1f); }

char *fn_8031E644(char *p) { char *q = *(char **)(p + 0xfc); if (q) return q + *(unsigned char *)(p + 0x105) * ((*(unsigned short *)(p + 0x106) * 0x24 + 0x1f) & ~0x1f); return 0; }

int fn_8031E678(char* p)
{
    if (*(int*)(p + 0x100) != 0) {
        return *(int*)(p + 0x100) + *(unsigned char*)(p + 0x105) * ((*(unsigned short*)(p + 0x106) * 0x30 + 0x1f) & ~0x1f);
    }
    return 0;
}
#pragma pop

// --- auto/text_8031E6AC.c
#pragma push

#pragma pop

// --- auto/text_8031EB14.c
#pragma push

#pragma pop
