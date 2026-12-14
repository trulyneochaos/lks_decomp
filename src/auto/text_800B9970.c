// Code of main that had no source file yet: decomp.wtf gave it this one.
#pragma push
#pragma cplusplus on
class Unk800B9970 {
public:
    virtual void vfunc_0();
    virtual void vfunc_4();
    virtual void vfunc_8();
    virtual void vfunc_c();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1c();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2c();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void vfunc_3c();
    virtual void vfunc_40();
    virtual void vfunc_44();
    virtual void vfunc_48();
    virtual void vfunc_4c();
    virtual void vfunc_50();
    virtual void vfunc_54();
    virtual void vfunc_58();
    virtual void vfunc_5c();
    virtual void vfunc_60();
    virtual void vfunc_64();
    virtual void vfunc_68();
    virtual void vfunc_6c();
    virtual void vfunc_70();
    virtual void vfunc_74();
    virtual void vfunc_78();
    virtual void vfunc_7c();
    virtual void vfunc_80();
    virtual void vfunc_84();
    virtual void vfunc_88();
    virtual void vfunc_8c();
    virtual void vfunc_90();
    virtual void vfunc_94();
    virtual void vfunc_98();
    virtual void vfunc_9c();
    virtual void vfunc_a0();
    virtual void vfunc_a4();
    virtual void vfunc_a8();
    virtual void vfunc_ac();
    virtual void vfunc_b0();
    virtual void vfunc_b4();
    virtual void vfunc_b8();
    virtual void vfunc_bc();
    virtual void vfunc_c0();
    virtual void vfunc_c4();
    virtual void vfunc_c8();
    virtual void vfunc_cc();
    virtual void vfunc_d0();
    virtual void vfunc_d4();
    virtual void vfunc_d8();
    virtual void vfunc_dc();
    virtual void vfunc_e0();
    virtual void vfunc_e4();
    virtual void vfunc_e8();
    virtual void vfunc_ec();
    virtual void vfunc_f0();
    virtual void vfunc_f4();
    virtual void vfunc_f8();
    virtual void vfunc_fc();
    virtual void vfunc_100();
    virtual void vfunc_104();
    virtual void vfunc_108();
    virtual void vfunc_10c();
    virtual void vfunc_110();
    virtual void vfunc_114();
    virtual void vfunc_118();
    virtual void vfunc_11c();
    virtual void vfunc_120();
    virtual void vfunc_124();
    virtual void vfunc_128();
    virtual void vfunc_12c();
    virtual void vfunc_130();
    virtual void vfunc_134();
    virtual void vfunc_138();
    virtual void vfunc_13c();
    virtual void vfunc_140();
    virtual void vfunc_144();
    virtual void vfunc_148();
    virtual void vfunc_14c();
    virtual void vfunc_150();
    virtual void vfunc_154();
    virtual void vfunc_158();
    virtual void vfunc_15c();
    virtual void vfunc_160();
    virtual void vfunc_164();
    virtual void vfunc_168();
    virtual void vfunc_16c();
    virtual void vfunc_170();
    virtual void vfunc_174();
    virtual void vfunc_178();
    virtual void vfunc_17c();
    virtual void vfunc_180();
    virtual void vfunc_184();
    virtual void vfunc_188();
    virtual void vfunc_18c();
    virtual void vfunc_190();
    virtual void vfunc_194();
    virtual void vfunc_198();
    virtual void vfunc_19c();
    virtual void vfunc_1a0();
    virtual void vfunc_1a4();
    virtual void vfunc_1a8();
    virtual void vfunc_1ac();
    virtual void vfunc_1b0();
    virtual void vfunc_1b4();
    virtual void vfunc_1b8();
    virtual void vfunc_1bc();
    virtual void vfunc_1c0();
    virtual void vfunc_1c4();
    virtual void vfunc_1c8();
    virtual void vfunc_1cc();
    virtual void vfunc_1d0();
    virtual void vfunc_1d4();
    virtual void vfunc_1d8();
    virtual void vfunc_1dc();
    virtual void vfunc_1e0();
    virtual void vfunc_1e4();
    virtual void vfunc_1e8();
    virtual void vfunc_1ec();
    virtual void vfunc_1f0();
    virtual void vfunc_1f4();
    virtual void vfunc_1f8();
    virtual void vfunc_1fc();
    virtual void vfunc_200();
    virtual void vfunc_204();
    virtual void vfunc_208();
    virtual void vfunc_20c();
    virtual void vfunc_210();
    virtual void vfunc_214();
    virtual void vfunc_218();
};
#pragma pop
// split_file divides it into the game's real files (file_status shows its range).

void fn_800B9970(char* self, unsigned int flags)
{
    unsigned int i;
    int j;
    char* obj;

    if (flags & 1) {
        for (i = 0; i < 30; ++i) {
            obj = *(char**)(self + 0x77e4);
            if (obj) {
                obj += i * 0x6c8;
                if (*(int*)(obj + 0x288))
                    (*(void (***)(char*))obj)[34](obj);
            }
        }
    }
    if (flags & 2) {
        for (j = 0; j < 64; ++j) {
            obj = (unsigned int)j >= 64 ? 0 : *(char**)(self + j * 4 + 0x76e4);
            if (obj)
                (*(void (***)(char*))obj)[134](obj);
        }
    }
    if (flags & 4) {
        obj = *(char**)(self + 0x77e8);
        if (obj)
            (*(void (***)(char*))obj)[34](obj);
    }
}
