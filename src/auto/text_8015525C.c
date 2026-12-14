// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class Dispatch8015525C {
public:
    virtual void unk_0x00(); virtual void unk_0x04(); virtual void unk_0x08(); virtual void unk_0x0C();
    virtual void unk_0x10(); virtual void unk_0x14(); virtual void unk_0x18(); virtual void unk_0x1C();
    virtual void unk_0x20(); virtual void unk_0x24(); virtual void unk_0x28(); virtual void unk_0x2C();
    virtual void unk_0x30(); virtual void unk_0x34(); virtual void unk_0x38(); virtual void unk_0x3C();
    virtual void unk_0x40();
};

extern "C" float fn_8007235C(float);
#pragma cplusplus reset
void fn_8015525C(char *self, char *arg2)
{
    typedef void (*VFunc)(void *);
    (*(VFunc *)(*(char **)self + 0x40))(self);
    if (*(unsigned char *)(self + 0x88) == 0)
        return;
    *(float *)(arg2 + 4) = fn_8007235C(*(float *)(arg2 + 4) - *(float *)(self + 0x80));
}
