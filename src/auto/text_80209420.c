// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Dispatch80209420 {
    char unk_00[0x20];
public:
    virtual void unk_08() = 0;
    virtual void unk_0C() = 0;
    virtual void unk_10() = 0;
    virtual void unk_14(int) = 0;
};

extern "C" void fn_80209420(char* self)
{
    ((Dispatch80209420*)(self + 4))->unk_14(0);
}
