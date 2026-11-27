// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Unk_800E9D64 {
    int unk_0x0;
    int unk_0x4;
    int unk_0x8;
} Unk_800E9D64;

#pragma cplusplus on
class Cls_800E9D64 {
public:
    virtual void f0();
    virtual Unk_800E9D64* f1();
};
#pragma cplusplus reset

extern void fn_8009B32C(Unk_800E9D64* p);
#pragma cplusplus on
extern "C" int fn_800E9D64(Cls_800E9D64* self) {
    Unk_800E9D64* p = self->f1();
    if (p != 0) {
        fn_8009B32C(p);
        return p->unk_0x8;
    }
    return 0;
}
#pragma cplusplus reset
