// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class Obj614C {
public:
    virtual void unk0();
    virtual void unk4();
    virtual void unk8();
    virtual void unkC();
    virtual void unk10();
    virtual void unk14();
    virtual void unk18();
    virtual void unk1C();
    virtual float unk20();
};
extern "C" char lbl_8048869B[];
extern float lbl_8055E360;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
float fn_802F614C(char *self)
{
    unsigned int v = (unsigned int)self;
    int valid = ((((((v & 0xFF000000) == 0x80000000 || (v & 0xFF800000) == 0x81000000) || (v & 0xF8000000) == 0x90000000) || (v & 0xFF000000) == 0xC0000000) || (v & 0xFF800000) == 0xC1000000) || (v & 0xF8000000) == 0xD0000000) || (v & 0xFFFFC000) == 0xE0000000;
    int i;
    if (!valid)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x162, lbl_8048869B + 0x61, self);
    for (i = 0; i < *(int *)(self + 0x18); i++) {
        void *p = (*(void ***)(self + 0x1c))[i];
        if (p)
            return (*(float (***)(void *))p)[8](p);
    }
    return lbl_8055E360;
}
