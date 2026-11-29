// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class Unk80073618 {
public:
    virtual void unk08();
    virtual void unk0C();
    virtual void unk10(void *arg);
};

extern "C" void fn_80073618(void *arg, Unk80073618 *object) throw()
{
    object->unk10(arg);
}
