// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class V454418 { public: virtual void v0(); virtual void v1(); virtual void v2(); };
#pragma cplusplus reset
extern void fn_80454134();
extern void fn_80454080();
extern int fn_803A8570();
extern int fn_803A8488();
extern void fn_803ACCEC();
extern int fn_803A7F90();
extern char lbl_804D6860[];
void fn_804541D8(int a, char *b)
{
    char *p = *(char **)(b + 0x3c);
    void (*fn)(int, char *, int);
    p[0x6c] = 0;
    *(int *)(p + 8) = a;
    fn = *(void (**)(int, char *, int))(p + 0xc);
    if (fn != 0) {
        fn(a, p, *(int *)(p + 0x10));
    }
}

void fn_80454204(int a, char *b)
{
    char *p = *(char **)(b + 0x3c);
    void (*fn)(int, char *, int);
    p[0x24] = 0;
    fn = *(void (**)(int, char *, int))(p + 0x1c);
    if (fn != 0) {
        fn(a, p, *(int *)(p + 0x20));
    }
}

char *fn_8045422C(char *p, int a)
{
    int ok;
    p[0x6c] = 0;
    *(char **)p = lbl_804D6860;
    *(int *)(p + 0x14) = 0;
    *(int *)(p + 0x18) = 0;
    p[0x6d] = 0;
    p[0x6e] = 0;
    p[4] = 0;
    *(int *)(p + 0x68) = 2;
    *(int *)(p + 0xc) = 0;
    *(int *)(p + 0x10) = 0;
    *(int *)(p + 8) = 0;
    *(int *)(p + 0x1c) = 0;
    p[0x24] = 0;
    *(int *)(p + 0x20) = 0;
    *(char **)(p + 0x64) = p;
    ok = fn_803A7F90(a, p + 0x28);
    if (ok) {
        char *q = p + 0x14;
        int v = *(int *)(p + 0x5c);
        *(int *)q = v;
        fn_80454134(q, 0, 0);
        p[0x6d] = 1;
        p[0x6e] = 1;
        p[4] = 1;
    }
    return p;
}

#pragma cplusplus on
extern "C" void __dl__FPv(void *);
extern "C" char *fn_80454418(char *self, int flag)
{
  if (self != 0)
  {
    *((char **) self) = lbl_804D6860;
    if ((self[0x6d] & 0xFFu) != 0)
    {
      ((V454418 *) self)->v2();
    }
    if (flag > 0)
    {
      __dl__FPv(self);
    }
  }
  return self;
}
#pragma cplusplus reset

extern void fn_803A82A4(char *);
extern unsigned int fn_803AC988(char *, void (*)(int, char *));
void fn_80454490(char *p)
{
    if (*(unsigned char *)(p + 0x6e) != 0 && *(unsigned char *)(p + 4) != 0) {
        fn_803A82A4(p + 0x28);
        *(unsigned char *)(p + 4) = 0;
    }
}

int fn_804544E0(char *p, int x, unsigned int size)
{
    unsigned int b = *(unsigned int *)(p + 0x18);
    unsigned int a = *(unsigned int *)(p + 0x14);
    int r;
    if (((b + size + 0x1f) & ~0x1f) > ((a + 0x1f) & ~0x1f)) {
        size = (a - b + 0x1f) & ~0x1f;
    }
    r = fn_803A8570(p + 0x28, x, size, b, *(int *)(p + 0x68), a);
    if (r > 0) {
        fn_80454080(p + 0x14, r);
    }
    return r;
}

int fn_80454568(char *p, int x, unsigned int size, int c, int d)
{
    unsigned int a = *(unsigned int *)(p + 0x14);
    unsigned int b = *(unsigned int *)(p + 0x18);
    int r;
    int res;
    if (((b + size + 0x1f) & ~0x1f) > ((a + 0x1f) & ~0x1f)) {
        size = (a - b + 0x1f) & ~0x1f;
    }
    *(int *)(p + 0xc) = c;
    *(int *)(p + 0x10) = d;
    p[0x6c] = 1;
    r = fn_803A8488(p + 0x28, x, size, b, fn_804541D8, *(int *)(p + 0x68)) != 0;
    if (r != 0) {
        fn_80454080(p + 0x14, size);
        res = r;
    } else {
        p[0x6c] = 0;
        res = r;
    }
    return res;
}

int fn_8045465C(char *p, int x, unsigned int size)
{
    unsigned int b = *(unsigned int *)(p + 0x18);
    unsigned int a = *(unsigned int *)(p + 0x14);
    if (((b + size + 0x1f) & ~0x1f) > ((a + 0x1f) & ~0x1f)) {
        size = (a - b + 0x1f) & ~0x1f;
    }
    return fn_803A8570(p + 0x28, x, size, b, *(int *)(p + 0x68), a);
}

int fn_80454698(char *p, int x, unsigned int size, int c, int d)
{
    unsigned int a = *(unsigned int *)(p + 0x14);
    unsigned int b = *(unsigned int *)(p + 0x18);
    *(int *)(p + 0xc) = c;
    *(int *)(p + 0x10) = d;
    p[0x6c] = 1;
    if (((b + size + 0x1f) & ~0x1f) > ((a + 0x1f) & ~0x1f)) {
        size = (a - b + 0x1f) & ~0x1f;
    }
    return fn_803A8488(p + 0x28, x, size, b, fn_804541D8, *(int *)(p + 0x68)) != 0;
}

void fn_80454718(char *obj)
{
    fn_80454134(obj + 0x14);
}

void fn_80454720(char *p)
{
    fn_803ACCEC(p + 0x28);
}

unsigned int fn_80454728(char *p, int a, int b)
{
    unsigned int r;
    *(int *)(p + 0x1c) = a;
    *(int *)(p + 0x20) = b;
    r = fn_803AC988(p + 0x28, fn_80454204);
    if (r != 0) {
        p[0x24] = 1;
    }
    return (-r | r) >> 31;
}

int fn_80454784(void)
{
    return 0x1;
}

int fn_8045478C(void* p) {
    return *(int*)((char*)p + 0x14);
}

int fn_80454794(char* p) {
    return *(int*)(p + 0x18);
}

extern int lbl_80558598;
void* fn_8045479C(void) {
    return &lbl_80558598;
}

