// snd_Lfo.cpp: native C++ (nw4r::snd::detail::LfoParam, nw4r::snd::detail::Lfo).

extern "C" {
extern const float lbl_8055CFA8;
extern const float lbl_8055CFAC;
}

namespace nw4r { namespace snd { namespace detail {

class LfoParam {
public:
    void Init();
};

class Lfo {
public:
    void Reset();
};

}}} // namespace nw4r::snd::detail

namespace nw4r { namespace snd { namespace detail {

typedef struct {
    float unk00;
    float unk04;
    int unk08;
    unsigned char unk0C;
    int unk10;
    float unk14;
} unkStruct_80280700;

void LfoParam::Init()
{
    unkStruct_80280700 *self = (unkStruct_80280700 *)this;
    self->unk00 = lbl_8055CFA8;
    self->unk0C = 1;
    self->unk04 = lbl_8055CFAC;
    self->unk08 = 0;
}

void Lfo::Reset()
{
    unkStruct_80280700 *self = (unkStruct_80280700 *)this;
    self->unk10 = 0;
    self->unk14 = lbl_8055CFA8;
}

}}} // namespace nw4r::snd::detail
