// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern char lbl_804896EB[];
void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);

#pragma cplusplus on
class ColorSource {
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
    virtual unsigned int* GetColor(unsigned int*, int);
};

extern "C" inline unsigned int* GetSourceColor(void* p, unsigned int* temp, int index)
{
    return ((ColorSource*)p)->GetColor(temp, index);
}
#pragma cplusplus off
#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_802FEEE0(unsigned int* out, void* p, int index)
{
    typedef unsigned int* (*GetColor)(void*, unsigned int*, int);
    unsigned int temp[2], *result, flags, color;
    unsigned int addr = (unsigned int)p;
    if (!((unsigned char)(((unsigned char)(((unsigned char)(((unsigned char)(((unsigned char)(((unsigned char)((addr & 0xff000000) == 0x80000000 ||
        (addr & 0xff800000) == 0x81000000)) ||
        (addr & 0xf8000000) == 0x90000000)) ||
        (addr & 0xff000000) == 0xC0000000)) ||
        (addr & 0xff800000) == 0xC1000000)) ||
        (addr & 0xf8000000) == 0xD0000000)) ||
        (addr & 0xffffc000) == 0xE0000000))) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804896EB, 0x567, lbl_804896EB + 15, p);
    }
    {
        register GetColor* table = *(GetColor**)p;
        register GetColor get = table[32];
        result = get(p, temp, index);
    }
    flags = result[0];
    color = result[1];
    if (!(flags & 1)) color |= 0xffffff00;
    if (!(flags & 2)) color |= 0xff;
    *out = color;
}
