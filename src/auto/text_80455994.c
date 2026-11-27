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

void* fn_80455ADC(void* p)
{
    void* old = *(void**)((char*)p + 0x10);
    *(void**)((char*)p + 0x14) = 0;
    *(void**)((char*)p + 0x10) = 0;
    return old;
}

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

void fn_80455C88(void *self, unsigned char value)
{
    (*(unsigned char **)((char *)self + 0x14))[1] = value;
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

