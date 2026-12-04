// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class DtorV { public: virtual void v0(); virtual void v1(); virtual void v2(); };
extern "C" void __dl__FPv(void *);
#pragma cplusplus reset
extern void fn_80454134(void *obj);
extern int fn_803E3FA0(void *p, void *q, int n);
extern int fn_803E3A00(void *p, void *q);
#pragma cplusplus on
class DV80454CD4 { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); };
#pragma cplusplus reset
extern void fn_803E34C0(void* p, int a, int b);
extern int fn_803E3300(void* p, int a, int b);
extern void fn_80454080(void* p, int n);
extern int fn_80454CD4(char *self, int a, int b);
extern void fn_80454DBC();
extern char lbl_804D6930[];
typedef void (*CbFn)(int, char*, int);
void fn_80454B50(int a, char* b)
{
    char* p = *(char**)(b + 0x148);
    CbFn fn;
    p[0x16a] = 0;
    *(int*)(p + 0x8) = a;
    fn = *(CbFn*)(p + 0xc);
    if (fn != 0) {
        fn(a, p, *(int*)(p + 0x10));
    }
}

char* fn_80454B7C(char* p, int a, int b)
{
    *(int*)(p + 0x14) = 0;
    *(char**)(p + 0x0) = lbl_804D6930;
    *(int*)(p + 0x18) = 0;
    p[0x168] = 0;
    p[0x169] = 0;
    p[0x16b] = 0;
    p[0x16c] = 0;
    p[0x4] = 0;
    p[0x16a] = 0;
    *(int*)(p + 0xc) = 0;
    *(int*)(p + 0x10) = 0;
    *(int*)(p + 0x8) = 0;
    *(char**)(p + 0x164) = p;
    fn_80454CD4(p, a, b);
    return p;
}

extern void fn_803E34C0(void* p, int a, int b);
extern int fn_803E3300(void* p, int a, int b);
extern void fn_80454080(void* p, int n);
char* fn_80454BEC(char* p, int a, int b, int c)
{
    *(int*)(p + 0x14) = 0;
    *(char**)(p + 0x0) = lbl_804D6930;
    *(int*)(p + 0x18) = 0;
    p[0x168] = 0;
    p[0x169] = 0;
    p[0x16b] = 0;
    p[0x16c] = 0;
    p[0x4] = 0;
    p[0x16a] = 0;
    *(int*)(p + 0xc) = 0;
    *(int*)(p + 0x10) = 0;
    *(int*)(p + 0x8) = 0;
    *(char**)(p + 0x164) = p;
    fn_80454DBC(p, a, b, c);
    return p;
}

#pragma cplusplus on
extern "C" DtorV *dtor_80454C5C(DtorV *self, int flag) {
    if (self != 0) {
        *(char **)self = lbl_804D6930;
        if (*((char *)self + 0x16b) != 0) {
            self->v2();
        }
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
#pragma cplusplus reset

void fn_803E4220(char *);
void fn_80455530(char *p) {
    if (*(unsigned char *)(p + 0x16c) != 0 && *(unsigned char *)(p + 4) != 0) {
        fn_803E4220(p + 0xd8);
        *(unsigned char *)(p + 4) = 0;
    }
}

int fn_80455580(char* self, int a, int b)
{
    int r;
    fn_803E34C0(self + 0xd8, *(int*)(self + 0x18), 0);
    r = fn_803E3300(self + 0xd8, a, b);
    if (r > 0) {
        fn_80454080(self + 0x14, r);
    }
    return r;
}

extern int fn_803E3368(void* p, int a, int b, void *c, void *d);
extern int fn_803E3448(void* p, int a, int b, void *c, void *d);
int fn_804555FC(char *p, int a, int b, int c, int d)
{
    int ok;
    *(int*)(p + 0xc) = c;
    *(int*)(p + 0x10) = d;
    p[0x16a] = 1;
    fn_803E34C0(p + 0xd8, *(int*)(p + 0x18), 0);
    ok = fn_803E3368(p + 0xd8, a, b, (void*)fn_80454B50, p + 0x1c) == 0;
    if (ok) {
        fn_80454080(p + 0x14, b);
    } else {
        p[0x16a] = 0;
    }
    return ok;
}

extern int fn_803E33E0(void* p, int a, int b);
extern void fn_804540E4(void* p, int n);
int fn_804556A0(char* self, int a, int b)
{
    int r;
    fn_803E34C0(self + 0xd8, *(int*)(self + 0x18), 0);
    r = fn_803E33E0(self + 0xd8, a, b);
    if (r > 0) {
        fn_804540E4(self + 0x14, r);
    }
    return r;
}

int fn_8045571C(char *p, int a, int b, int c, int d)
{
    int r;
    *(int*)(p + 0xc) = c;
    *(int*)(p + 0x10) = d;
    p[0x16a] = 1;
    fn_803E34C0(p + 0xd8, *(int*)(p + 0x18), 0);
    r = fn_803E3448(p + 0xd8, a, b, (void*)fn_80454B50, p + 0x1c);
    if (r == 0) {
        fn_804540E4(p + 0x14, b);
    } else {
        p[0x16a] = 0;
    }
    return r == 0;
}

void fn_804557C4(char *obj)
{
    fn_80454134(obj + 0x14);
}

int fn_804557CC(void* p) {
    return *(int*)((char*)p + 0x14);
}

int fn_804557D4(char* p) {
    return *(int*)(p + 0x18);
}

