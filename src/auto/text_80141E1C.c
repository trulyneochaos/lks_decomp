// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long fn_8014A978(void);
extern int fn_8014B214(void* base, int idx);
extern void fn_8014A294(void* p);
#pragma cplusplus on

class VBase
{
public:
    virtual void unk_0x8();
    virtual void unk_0xC();
    virtual int unk_0x10();
};

extern "C" int fn_80141E1C(void* p)
{
    VBase* o = *(VBase**)((char*)p + 0x10);
    int r = o->unk_0x10();
    void* q = (void*)fn_8014A978();
    fn_8014A294((void*)fn_8014B214(q, (short)r));
    return 0;
}

#pragma cplusplus reset

