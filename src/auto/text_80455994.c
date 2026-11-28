// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_80455A90(void *p, int flag);
extern void __dl__FPv(void *p);
extern void* fn_80455A3C(void*);
extern char lbl_804D6A88[];
typedef struct {
    unsigned int v[3];
} Unk_804D6A20;
extern Unk_804D6A20 lbl_804D6A20;
extern char lbl_804D69C0[];
extern char lbl_804D6A2C[];
#pragma push
#pragma auto_inline off
void* fn_80455A3C(void* p)
{
    *(void**)p = lbl_804D69C0;
    *(Unk_804D6A20*)((char*)p + 0x4) = lbl_804D6A20;
    *(void**)p = lbl_804D6A2C;
    *(unsigned int*)((char*)p + 0x10) = 0;
    *(unsigned int*)((char*)p + 0x14) = 0;
    *(unsigned short*)((char*)p + 0x18) = 0;
    *(unsigned short*)((char*)p + 0x1a) = 0xffff;
    return p;
}

void* fn_80455A90(void* p, int flag)
{
    if (p != 0 && flag > 0) {
        __dl__FPv(p);
    }
    return p;
}
#pragma pop

void fn_80455AD0(void* p, void* a, void* b) {
    *(void**)((char*)p + 0x10) = a;
    *(void**)((char*)p + 0x14) = b;
}

#pragma push
#pragma auto_inline off
void* fn_80455ADC(void* p)
{
    void* old = *(void**)((char*)p + 0x10);
    *(void**)((char*)p + 0x14) = 0;
    *(void**)((char*)p + 0x10) = 0;
    return old;
}
#pragma pop

unsigned char fn_80455AF4(void* p)
{
    return *(unsigned char*)(*(char**)((char*)p + 0x14) + 0x15);
}

unsigned char fn_80455B00(void *p)
{
    return (*(unsigned char **)((char *)p + 0x14))[0x14];
}

unsigned char fn_80455B0C(void *p)
{
    return *((unsigned char *)*(void **)((char *)p + 0x14) + 0x16);
}

int fn_80455B18(void *p)
{
    const unsigned char *data = *(unsigned char **)((char *)p + 0x14);
    return data[0x14] - data[0x16];
}

int fn_80455B2C(void* p) {
    return *((signed char*)*(void**)((char*)*(void**)((char*)p + 0x14) + 0x8) + 2);
}

unsigned char fn_80455B40(void* p) {
    return *((unsigned char*)*(void**)((char*)*(void**)((char*)p + 0x14) + 0x8) + 1);
}

unsigned char fn_80455B50(void* p)
{
    return **(unsigned char**)(*(char**)((char*)p + 0x14) + 0x8);
}

unsigned char fn_80455B60(void *self)
{
    return (*(unsigned char **)(*(char **)((char *)self + 0x14) + 0x8))[3];
}

int fn_80455B70(void)
{
    return 2;
}

unsigned short fn_80455B78(void *p)
{
    return *(unsigned short *)((char *)*(void **)((char *)*(void **)((char *)p + 0x14) + 0x8) + 0xa);
}

int fn_80455B88(void *p)
{
    return (*(signed char **)((char *)p + 0x14))[1];
}

extern void fn_8045645C(void* p);
extern float lbl_8055F908;
extern float lbl_8055F90C;
extern char lbl_805585C8[];
extern unsigned short fn_80455F78(void* p, void* node, unsigned int arg);
extern void fn_8045604C(void* p, void* a, unsigned short v);
int fn_80455BD0(void* p, unsigned int arg)
{
    unsigned short v;
    void* node;

    if (arg == *(unsigned short*)((char*)p + 0x18)) {
        v = *(unsigned short*)((char*)p + 0x1a);
    } else {
        *(unsigned short*)((char*)p + 0x18) = arg;
        node = *(void**)((char*)*(void**)((char*)p + 0x14) + 0x10);
        for (;;) {
            if (node == 0) {
                v = 0xffff;
                *(unsigned short*)((char*)p + 0x1a) = v;
                break;
            }
            if (*(unsigned short*)node <= arg && arg <= *(unsigned short*)((char*)node + 0x2)) {
                v = fn_80455F78(p, node, arg);
                *(unsigned short*)((char*)p + 0x1a) = v;
                break;
            }
            node = *(void**)((char*)node + 0x8);
        }
    }
    if (v != 0xffff) {
        *(unsigned short*)((char*)*(void**)((char*)p + 0x14) + 0x2) = v;
        return 1;
    }
    return 0;
}

static inline unsigned short fn_80455994_Find(void* p, unsigned int arg)
{
    void* node;

    if (arg == *(unsigned short*)((char*)p + 0x18)) {
        return *(unsigned short*)((char*)p + 0x1a);
    }
    *(unsigned short*)((char*)p + 0x18) = arg;
    for (node = *(void**)((char*)*(void**)((char*)p + 0x14) + 0x10); node != 0; node = *(void**)((char*)node + 0x8)) {
        if (*(unsigned short*)node <= arg && arg <= *(unsigned short*)((char*)node + 0x2)) {
            return *(unsigned short*)((char*)p + 0x1a) = fn_80455F78(p, node, arg);
        }
    }
    return *(unsigned short*)((char*)p + 0x1a) = 0xffff;
}

static inline int fn_80455994_IsValid(unsigned short v, unsigned short invalid)
{
    return v != invalid;
}

void fn_80455C88(void *self, unsigned char value)
{
    (*(unsigned char **)((char *)self + 0x14))[1] = value;
}

void fn_80455DF0(void* p, void* a, unsigned int arg)
{
    unsigned int v;
    void* node;

    if (arg == *(unsigned short*)((char*)p + 0x18)) {
        v = *(unsigned short*)((char*)p + 0x1a);
    } else {
        *(unsigned short*)((char*)p + 0x18) = arg;
        for (node = *(void**)((char*)*(void**)((char*)p + 0x14) + 0x10); node != 0; node = *(void**)((char*)node + 0x8)) {
            if (*(unsigned short*)node <= arg && arg <= *(unsigned short*)((char*)node + 0x2)) {
                v = (*(unsigned short*)((char*)p + 0x1a) = fn_80455F78(p, node, arg));
                goto done;
            }
        }
        v = (*(unsigned short*)((char*)p + 0x1a) = 0xffff);
    }
done:
    if (v == 0xffff) {
        v = *(unsigned short*)((char*)*(void**)((char*)p + 0x14) + 0x2);
    }
    fn_8045604C(p, a, v);
}

int fn_80455EB4(void* p, unsigned int arg)
{
    unsigned int v;
    void* node;

    if (arg == *(unsigned short*)((char*)p + 0x18)) {
        v = *(unsigned short*)((char*)p + 0x1a);
    } else {
        *(unsigned short*)((char*)p + 0x18) = arg;
        for (node = *(void**)((char*)*(void**)((char*)p + 0x14) + 0x10); node != 0; node = *(void**)((char*)node + 0x8)) {
            if (*(unsigned short*)node <= arg && arg <= *(unsigned short*)((char*)node + 0x2)) {
                v = (*(unsigned short*)((char*)p + 0x1a) = fn_80455F78(p, node, arg));
                goto done;
            }
        }
        v = (*(unsigned short*)((char*)p + 0x1a) = 0xffff);
    }
done:
    return v != (unsigned short)-1;
}

unsigned char fn_80455F6C(void *self)
{
    return (*(unsigned char **)((char *)self + 0x14))[7];
}

void* fn_80456154(void** p)
{
    fn_80455A3C(p);
    *p = lbl_804D6A88;
    return p;
}

void *fn_80456190(void *p, int flag)
{
    if (p != 0) {
        fn_80455A90(p, 0);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}

void* fn_8045632C(void* p)
{
    return fn_80455ADC(p);
}
#pragma dont_inline reset
void* fn_80457C18(void* p)
{
    fn_8045645C(p);
    *(float*)((char*)p + 0x50) = lbl_8055F90C;
    *(float*)((char*)p + 0x4c) = lbl_8055F908;
    *(float*)((char*)p + 0x54) = lbl_8055F90C;
    *(int*)((char*)p + 0x58) = 4;
    *(int*)((char*)p + 0x5c) = 0;
    *(void**)((char*)p + 0x60) = lbl_805585C8;
    return p;
}

extern void fn_8045667C(void *p, int flag);
void *dtor_80457C74(void *p, int flag)
{
    if (p != 0) {
        fn_8045667C(p, 0);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}

float fn_80457CCC(void* p)
{
    void* o = *(void**)((char*)p + 0x48);
    int n;
    float f;
    if (o != 0) {
        n = (*(*(int (***)(void*))o)[13])(o);
    } else {
        n = 0;
    }
    f = (float)n * *(float*)((char*)p + 0x28);
    return *(float*)((char*)p + 0x54) + f;
}

extern void fn_8045667C(void *p, int flag);
void *dtor_8045A084(void *p, int flag)
{
    if (p != 0) {
        fn_8045667C(p, 0);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}

