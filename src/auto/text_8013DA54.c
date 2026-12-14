// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class Obj13DA54 {
public:
    virtual void v08();
    virtual void v0C();
    virtual int v10();
};
extern "C" unsigned int fn_801336B4(void *self, void *p);

typedef struct Buf {
    unsigned int a;
    unsigned short b;
    unsigned char c;
    unsigned int d;
    unsigned int e;
    unsigned char pad[2];
} Buf;
extern "C" void *fn_80139F24(void *self, short v);
extern "C" void fn_8014D8F4(void *p, void *q);
int fn_8013DA54(void *self, unsigned int arg, unsigned int n)
{
    Buf buf;
    void *obj;
    int s;

    buf.a = arg;
    if (n != 4)
        return -1;
    buf.b = fn_801336B4(self, &buf);
    buf.c = fn_801336B4(self, &buf);
    buf.d = fn_801336B4(self, &buf);
    buf.e = fn_801336B4(self, &buf);
    obj = *(void **)((char *)self + 0x10);
    s = ((int (*)(void *))(*(void ***)obj)[4])(obj);
    fn_8014D8F4(fn_80139F24(self, (short)s), &buf.b);
    return 0;
}
