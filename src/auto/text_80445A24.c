// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class VObj {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual int v6(int); virtual void v7(int, int);
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21();
};
extern "C" int fn_80443AB0(void*);
extern "C" void fn_80443B28(void*, int, int, int);
extern "C" void fn_80443864(void*);
extern "C" void fn_804439DC(void*, void*);
extern "C" int fn_80447E7C(char *p, unsigned int i);
extern "C" void fn_80447EA4(VObj *o);

#pragma cplusplus on
extern "C" int fn_80445E74(char *p, int a)
{
    if (fn_80443AB0(p) == 0) {
        int i;
        int off = 0;
        for (i = 0; i < *(unsigned char *)(p + 0x100); i++) {
            VObj *o = *(VObj **)(*(char **)(p + 0xfc) + off + 4);
            int r = o->v6(a);
            if (r != 0) return r;
            off += 8;
        }
        return 0;
    }
    return 1;
}

extern "C" void fn_80445F18(char *p, int a, int b, int c)
{
    int i;
    int off = 0;
    for (i = 0; i < *(unsigned char *)(p + 0x100); i++) {
        VObj *o = *(VObj **)(*(char **)(p + 0xfc) + off + 4);
        o->v7(a, b);
        off += 8;
    }
    fn_80443B28(p, a, b, c);
}

extern "C" void fn_80445FAC(unsigned char *d, char *s, int n)
{
    unsigned char *q = (unsigned char *)(s + n * 4);
    unsigned char a = q[0xe4], b = q[0xe5], c = q[0xe6], e = q[0xe7];
    d[0] = a; d[1] = b; d[2] = c; d[3] = e;
}

extern "C" void fn_80445FD8(char* p, int i, unsigned char* s) {
    char* d = p + i * 4;
    d[0xe4] = s[0];
    d[0xe5] = s[1];
    d[0xe6] = s[2];
    d[0xe7] = s[3];
}

extern "C" unsigned char fn_80446004(char *p, unsigned int i)
{
    return *(unsigned char *)(p + (i & ~3) + (i & 3) + 0xe4);
}

extern "C" void fn_8044601C(char* p, unsigned int i, unsigned char v) {
    *(p + (i & ~3u) + (i & 3) + 0xe4) = v;
}

extern "C" void fn_80446174(char* p, unsigned int f) {
    fn_80443864(p);
    if ((p[0xcf] & 1) || !(f & 1)) {
        int off = 0;
        int i = 0;
        for (; i < *(unsigned char*)(p + 0x100); i++) {
            (*(VObj**)(*(char**)(p + 0xfc) + off + 4))->v5();
            off += 8;
        }
    }
}

extern "C" void fn_80446204(char* p, void* a) {
    int off = 0;
    int i = 0;
    for (; i < *(unsigned char*)(p + 0x100); i++) {
        ((void (*)(VObj*, void*))0, (*(VObj**)(*(char**)(p + 0xfc) + off + 4))->v3());
        off += 8;
    }
    fn_804439DC(p, a);
}

extern "C" int fn_80447E7C(char *p, unsigned int i)
{
    if (i >= *(unsigned char *)(p + 0x100)) {
        return 0;
    }
    return *(int *)(*(char **)(p + 0xfc) + i * 8 + 4);
}

void fn_80447EA4(VObj *o)
{
    o->v21();
}

