// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
struct Unk80389754 {
    virtual void unk8();
    virtual void unkc();
    virtual void unk10();
    virtual void unk14();
    virtual void unk18();
    virtual void unk1c();
    virtual void unk20();
    virtual void unk24();
    virtual void unk28();
    virtual void unk2c();
    virtual void unk30();
    virtual void unk34();
    virtual void unk38();
    virtual void unk3c();
    virtual void unk40();
    virtual void unk44();
    virtual void unk48();
    virtual void unk4c();
    virtual void unk50();
    virtual void unk54();
    virtual void unk58();
    virtual void unk5c();
    virtual void unk60();
    virtual unsigned char count();
    virtual void *first();
};
extern "C" char lbl_80493080[];
extern "C" void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);

extern "C" void *fn_80389754(Unk80389754 *self, unsigned int index)
{
    if (index >= self->count()) {
        unsigned int count = self->count();
        Warning__Q24nw4r2dbFPCciPCce(lbl_80493080, 0x30e, lbl_80493080 + 0x17e, index, count);
    }
    if (index == 0) {
        return self->first();
    } else {
        return 0;
    }
}
