// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class Dispatch80180BA0 {
public:
    virtual void unk_0x08();
    virtual void unk_0x0C();
    virtual void unk_0x10();
    virtual void unk_0x14();
    virtual void unk_0x18();
    virtual void unk_0x1C();
    virtual void unk_0x20();
    virtual void unk_0x24();
    virtual void unk_0x28();
    virtual void unk_0x2C();
    virtual void unk_0x30();
    virtual void unk_0x34();
    virtual void unk_0x38();
    virtual void unk_0x3C();
    virtual void unk_0x40();
    virtual void unk_0x44();
    virtual void unk_0x48();
    virtual void unk_0x4C();
    virtual void unk_0x50();
    virtual void unk_0x54();
    virtual void unk_0x58();
    virtual void unk_0x5C();
    virtual void unk_0x60();
    virtual void *unk_0x64();
    virtual void unk_0x68();
    virtual void unk_0x6C();
    virtual void unk_0x70();
    virtual void unk_0x74();
    virtual void unk_0x78();
    virtual void unk_0x7C();
    virtual void unk_0x80();
    virtual void unk_0x84();
    virtual void unk_0x88();
    virtual void unk_0x8C();
    virtual void unk_0x90();
    virtual void unk_0x94();
    virtual void unk_0x98();
    virtual void unk_0x9C();
    virtual void unk_0xA0();
    virtual void unk_0xA4();
    virtual void unk_0xA8();
    virtual void unk_0xAC();
    virtual void unk_0xB0();
    virtual void unk_0xB4();
    virtual void unk_0xB8();
    virtual void unk_0xBC();
};
#pragma cplusplus reset

#ifdef __MWERKS__
extern void *fn_8015371C(void);
extern void *fn_80153EB4(void *, int);
extern void fn_800E7670(void *);
#endif
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
extern "C" void *fn_8015371C(void);
extern "C" void *fn_80153EB4(void *, int);
extern "C" void fn_800E7670(void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
extern "C" void fn_80180BA0(void)
{
    void *manager = fn_8015371C();
    Dispatch80180BA0 *object;
    int i;

    for (i = 1; i < 0x144; i++) {
        object = (Dispatch80180BA0 *)fn_80153EB4(manager, (short)i);
        if (object != 0) {
            object->unk_0xBC();
            {
                void *effect = object->unk_0x64();
                if (effect != 0)
                    fn_800E7670(effect);
            }
        }
    }
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
