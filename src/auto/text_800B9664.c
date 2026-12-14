// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
struct Object800B9664 {
    virtual void unk_8();
    virtual void unk_C();
    virtual void unk_10();
    virtual void unk_14();
    virtual void unk_18();
    virtual void unk_1C();
    virtual void unk_20();
    virtual void unk_24();
    virtual void unk_28();
    virtual void unk_2C();
    virtual void unk_30();
    virtual void unk_34();
    virtual void unk_38();
    virtual void unk_3C();
    virtual void unk_40();
    virtual void unk_44();
    virtual void unk_48();
    virtual void unk_4C();
    virtual void unk_50();
    virtual void unk_54();
    virtual void unk_58();
    virtual void unk_5C();
    virtual void unk_60();
    virtual void unk_64();
    virtual void unk_68();
    virtual void unk_6C();
    virtual void unk_70();
    virtual void unk_74();
    virtual void unk_78();
    virtual void unk_7C();
};
#pragma cplusplus off

#pragma cplusplus on
extern "C" void fn_800B9664(char *self, unsigned int flags)
{
    if (flags & 1) {
        unsigned int i;
        for (i = 0; i < 30; i++) {
            char *base = *(char **)(self + 0x77e4);
            if (base) {
                char *obj = base + i * 0x6c8;
                if (*(int *)(obj + 0x288))
                    ((Object800B9664 *)obj)->unk_7C();
            }
        }
    }
    if (flags & 2) {
        int i;
        for (i = 0; i < 64; i++) {
            char *obj = (unsigned int)i >= 64 ? 0 : *(char **)(self + i * 4 + 0x76e4);
            if (obj) {
                obj += 12;
                ((Object800B9664 *)obj)->unk_7C();
            }
        }
    }
    if (flags & 4) {
        char *obj = *(char **)(self + 0x77e8);
        if (obj)
            ((Object800B9664 *)obj)->unk_7C();
    }
}
#pragma cplusplus off
