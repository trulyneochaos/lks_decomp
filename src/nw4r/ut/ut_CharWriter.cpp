// ut_CharWriter.cpp: native C++ (nw4r::ut::CharWriter).
// Font-metric accessors and the CharWriter destructor.

namespace nw4r { namespace ut {

class Font;

class CharWriter {
public:
    ~CharWriter();
    void SetFontSize(float width, float height);
    float GetFontWidth() const;
    float GetFontHeight() const;
    float GetFontAscent() const;
    float GetFontDescent() const;
};

}} // namespace nw4r::ut

class CUnk80457CCC {
public:
    virtual void v08();
    virtual int v0C();
    virtual int v10();
    virtual int v14();
    virtual int v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual int v34();
};

struct SUnk80457CCC {
    char pad0[0x24];
    float unk24;
    float unk28;
    char pad2C[0x48 - 0x2C];
    CUnk80457CCC* unk48;
    char pad4C[0x54 - 0x4C];
    float unk54;
};

using namespace nw4r::ut;

extern "C" {
extern const double lbl_8055F8F0;
}

#pragma auto_inline off
// nw4r::ut::CharWriter::~CharWriter()
CharWriter::~CharWriter()
{
}

// nw4r::ut::CharWriter::SetFontSize(float, float)
void CharWriter::SetFontSize(float a, float b)
{
    SUnk80457CCC* p = (SUnk80457CCC*)this;
    class Dimensions {
    public:
        virtual void unk_08() = 0;
        virtual int width() = 0;
        virtual int height() = 0;
    };

    float scaledY = b / (*(Dimensions **)((char *)p + 0x48))->height();
    float scaledX = a / (*(Dimensions **)((char *)p + 0x48))->width();
    *(float *)((char *)p + 0x28) = scaledY;
    *(float *)((char *)p + 0x24) = scaledX;
}

// nw4r::ut::CharWriter::GetFontWidth() const
float CharWriter::GetFontWidth() const
{
    SUnk80457CCC* p = (SUnk80457CCC*)this;
    return p->unk24 * (float)p->unk48->v0C();
}

// nw4r::ut::CharWriter::GetFontHeight() const
float CharWriter::GetFontHeight() const
{
    SUnk80457CCC* p = (SUnk80457CCC*)this;
    return (float)p->unk48->v10() * p->unk28;
}

// nw4r::ut::CharWriter::GetFontAscent() const
float CharWriter::GetFontAscent() const
{
    SUnk80457CCC* p = (SUnk80457CCC*)this;
    float value = (float)p->unk48->v14();
    return p->unk28 * value;
}

// nw4r::ut::CharWriter::GetFontDescent() const
float CharWriter::GetFontDescent() const
{
    SUnk80457CCC* p = (SUnk80457CCC*)this;
    return (float)p->unk48->v18() * p->unk28;
}
#pragma auto_inline reset
