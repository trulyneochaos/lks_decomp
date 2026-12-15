// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
struct Unk802F4E3C {
    virtual void unk08();
    virtual void unk0C();
    virtual void unk10();
    virtual void unk14();
    virtual float unk18();
};
extern "C" void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern "C" void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8048869B[];
extern "C" float fn_802F4E3C(void *self, int arg, float f)
{
    unsigned int addr = (unsigned int)self;
    int valid = ((((((addr & 0xff000000) == 0x80000000 || (addr & 0xff800000) == 0x81000000 ? 1 : 0) ||
                (addr & 0xf8000000) == 0x90000000 ? 1 : 0) ||
                (addr & 0xff000000) == 0xc0000000 ? 1 : 0) ||
                (addr & 0xff800000) == 0xc1000000 ? 1 : 0) ||
                (addr & 0xf8000000) == 0xd0000000 ? 1 : 0) ||
                (addr & 0xffffc000) == 0xe0000000;
    if (!valid)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0xa3, lbl_8048869B + 0x61);
    Warning__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0xa9, lbl_8048869B + 0x189, ((Unk802F4E3C *)self)->unk18(), arg, f);
    return f;
}
