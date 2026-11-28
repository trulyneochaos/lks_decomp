// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class List80087C60 {
public:
    virtual void unk_0x8();
    virtual void unk_0xC();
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
    virtual void unk_0x40(int index);
};
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80087C60(int *self)
{
    int i;
    int *slot;
    if (self[2]) {
        for (i = 0, slot = self; i < (self[2] ? ((int *)self[2])[6] : 0); ++slot, ++i) {
            int *list = (int *)self[2];
            if (list && i >= 0 && (list ? list[6] : 0) > i && slot[3]) {
                slot[3] = 0;
                ((List80087C60 *)list)->unk_0x40(i);
            }
            slot[3] = 0;
        }
    }
}
#pragma cplusplus reset
