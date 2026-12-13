// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void __dl__FPv(void *);

#pragma cplusplus on
class Cls_8028C5E8 {
public:
    virtual void f0();
    virtual void f1();
    virtual void f2();
};

typedef struct Unk_8028C5E8 {
    Cls_8028C5E8 *unk_0x0;
} Unk_8028C5E8;
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *__dt__Q44nw4r3snd6detail16FileStreamHandleFv(Unk_8028C5E8 *p, int flag) {
    if (p) {
        if (p->unk_0x0) {
            p->unk_0x0->f2();
        }
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
#pragma cplusplus reset
