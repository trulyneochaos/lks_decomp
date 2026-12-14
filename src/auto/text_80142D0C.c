// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class Obj142D0C {
public:
    virtual void v08();
    virtual void v0C();
    virtual int v10();
};
extern "C" unsigned int fn_801336B4(void *self, void *p);
extern "C" float fn_8013375C(void *self, void *p);
extern "C" void fn_80152B70(void *p);
extern "C" void fn_8014A978(void);
extern "C" void fn_8014B214(short v);
extern "C" void fn_8014A798(float f, void *p);

typedef struct Buf2D0C {
    float f;
    unsigned char b0;
    unsigned char b1;
    unsigned char b2;
    unsigned char b3;
    unsigned char pad[4];
    unsigned char str[4];
    unsigned int len;
} Buf2D0C;

extern "C" int fn_80142D0C(void *self, unsigned int arg)
{
    Buf2D0C buf;
    Obj142D0C *obj;
    float f;
    int s;

    *(volatile unsigned int *)&buf.f = arg;
    f = fn_8013375C(self, &buf);
    buf.b0 = fn_801336B4(self, &buf);
    buf.b1 = fn_801336B4(self, &buf);
    buf.b2 = fn_801336B4(self, &buf);
    buf.b3 = fn_801336B4(self, &buf);
    fn_80152B70(&buf.str);
    obj = *(Obj142D0C **)((char *)self + 0x10);
    s = obj->v10();
    fn_8014A978();
    fn_8014B214((short)s);
    if (buf.len == 0) {
        fn_8014A798(f, 0);
    } else {
        fn_8014A798(f, &buf.str);
    }
    return 0;
}
