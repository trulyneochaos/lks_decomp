// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Dispatch80102544 {
public:
    virtual void unk_8();
    virtual void unk_c();
    virtual void unk_10();
    virtual void unk_14();
    virtual void unk_18();
    virtual void unk_1c();
    virtual void unk_20();
    virtual void unk_24();
    virtual void unk_28();
    virtual void unk_2c();
    virtual void unk_30();
    virtual void unk_34();
    virtual void unk_38();
    virtual void unk_3c();
    virtual void unk_40();
    virtual void unk_44();
    virtual void unk_48();
    virtual void unk_4c();
    virtual void unk_50();
    virtual void unk_54();
    virtual void unk_58();
    virtual void unk_5c();
    virtual void unk_60();
    virtual void unk_64();
    virtual void unk_68();
    virtual void unk_6c();
    virtual void unk_70();
    virtual void unk_74();
    virtual void unk_78();
    virtual void unk_7c();
    virtual void unk_80();
    virtual void unk_84();
    virtual void unk_88();
    virtual void unk_8c();
    virtual void unk_90();
    virtual void unk_94();
    virtual void unk_98();
    virtual void unk_9c();
    virtual void unk_a0();
    virtual void unk_a4();
    virtual void unk_a8();
    virtual void unk_ac();
    virtual void unk_b0();
    virtual void unk_b4();
    virtual void unk_b8();
    virtual void unk_bc();
    virtual void unk_c0();
    virtual void unk_c4();
    virtual void unk_c8();
    virtual void unk_cc();
    virtual void unk_d0();
    virtual void unk_d4();
    virtual void unk_d8();
    virtual void unk_dc();
    virtual void unk_e0();
    virtual void unk_e4();
    virtual void unk_e8();
    virtual void unk_ec();
    virtual void unk_f0();
    virtual void unk_f4();
    virtual void unk_f8();
    virtual void unk_fc();
    virtual void unk_100(int);
};
#pragma cplusplus reset

struct Vec3 {
    int x, y, z;
};

#pragma cplusplus on
extern "C" void fn_80106368(void*);
extern "C" void fn_8010D140(void*);
extern "C" void fn_8010653C(unsigned char*, void*, Vec3*, void*, void*);
#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_80102544(unsigned char* self, void* a, const Vec3* v, void* c, void* d)
{
    unsigned int i;
    unsigned char* child;
    Dispatch80102544* obj = (Dispatch80102544*)self;
    Vec3 tmp;

    fn_80106368(self + 0xC);
    child = self + 0xCC;
    self[0xA2] = 0;
    for (i = 0; i < 2; ++i) {
        fn_8010D140(child);
        child += 0x140;
    }
    obj->unk_100(0);
    self[0x360] = 2;
    obj->unk_c();
    *(unsigned int*)(self + 0xA48) = 0;
    *(unsigned int*)(self + 0xA4C) = 0;
    self[0xA50] = 1;
    tmp = *v;
    fn_8010653C(self + 0xC, a, &tmp, c, d);
}
#pragma cplusplus reset
