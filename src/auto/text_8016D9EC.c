// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on

#define V4(n) virtual void a##n##0(); virtual void a##n##1(); virtual void a##n##2(); virtual void a##n##3();
class Dispatch8016D9EC {
public:
    V4(0) V4(1) V4(2) V4(3) V4(4) V4(5) V4(6) V4(7) V4(8) V4(9)
    V4(10) V4(11) V4(12) V4(13) V4(14) V4(15) V4(16) V4(17) V4(18) V4(19)
    virtual void unk_0x148(void* a);
};

struct Owner8016D9EC {
    char pad[0x30];
    Dispatch8016D9EC** arr;
};
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8016D9EC(Owner8016D9EC* self, void* a2)
{
    unsigned i;
    for (i = 0; i < 0x24; i++) {
        Dispatch8016D9EC* o = self->arr[i];
        if (o != 0) {
            o->unk_0x148(a2);
        }
    }
}
#pragma cplusplus reset
