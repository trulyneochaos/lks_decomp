// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

#define V1(n) virtual void v##n();
#define V8(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3) V1(n##4) V1(n##5) V1(n##6) V1(n##7)

class Obj {
public:
    V8(a0) V8(a1) V8(a2) V8(a3) V8(a4) V8(a5)
    V1(a48) V1(a49)
    virtual void vF(int);
};

extern int fn_80230F94(char *p);
extern int fn_800AEE70(void);
extern char *fn_800B3CE4(int a, int b);
extern "C" void fn_80113F58(char *self, int add)
{
    char *obj;
    int v;

    if ((unsigned short)fn_80230F94(self + 0x360) == 0xc3a1) {
        obj = fn_800B3CE4(fn_800AEE70(), *(int *)(self + 0x4a8));
        if (obj != 0) {
            ((Obj *)obj)->vF(0xf);
            *(unsigned char *)(obj + 0x287) = 1;
            return;
        }
    }
    v = *(int *)(self + 0x734) + add;
    if (v < 0) {
        v = 0;
    } else if (*(int *)(self + 0x73c) < v) {
        v = *(int *)(self + 0x73c);
    }
    *(int *)(self + 0x734) = v;
}
