// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long fn_8014A978(void);
extern int fn_8014B214(void* base, int idx);
extern void fn_8014A294(void* p);
#pragma cplusplus on

class VBase
{
public:
    virtual void unk_0();
    virtual void unk_4();
    virtual void unk_8();
    virtual void unk_C();
    virtual int unk_10(void* p);
};

extern "C" int fn_80141E1C(void* p)
{
    VBase* o = *(VBase**)((char*)p + 0x10);
    int r = o->unk_10(o);
    void* q = (void*)fn_8014A978();
    fn_8014A294((void*)fn_8014B214(q, (short)r));
    return 0;
}

#pragma cplusplus reset

