// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Unk_8008D04C {
    int unk_0x0;
    int unk_0x4;
    int unk_0x8;
} Unk_8008D04C;

extern void fn_8009B32C(Unk_8008D04C* p);

#pragma cplusplus on
class Cls_8008D04C {
public:
    virtual void f0();
    virtual Unk_8008D04C* f1();
};
#pragma cplusplus reset

#pragma cplusplus on
extern "C" int fn_8008D04C(Cls_8008D04C* self) {
    Unk_8008D04C* p = self->f1();
    if (p != 0) {
        fn_8009B32C(p);
        return p->unk_0x8;
    }
    return 0;
}
#pragma cplusplus reset
