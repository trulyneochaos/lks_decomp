// snd_Sound3DActor_80287F44.cpp: native C++ (nw4r::snd::Sound3DActor).

extern "C" {
extern const float lbl_8055D040;
}

typedef struct {
    unsigned char unk0[0x60];
    unsigned int unk60;
    float unk64;
    float unk68;
    float unk6c;
    float unk70;
    float unk74;
    float unk78;
} Src80287F80;

typedef struct {
    float unk0;
    float unk4;
    float unk8;
    float unkc;
    float unk10;
    float unk14;
    unsigned char unk18[8];
    unsigned int unk20;
} Dst80287F80;

namespace nw4r { namespace snd { namespace detail {
class BasicSound;
}}}

namespace nw4r { namespace snd {

class Sound3DActor {
public:
    static void at_0x0c(void* p, detail::BasicSound* pSound);
};

}} // namespace nw4r::snd

extern "C" {
void at_0x0c__Q34nw4r3snd12Sound3DActorFPvPQ44nw4r3snd6detail10BasicSound(Src80287F80* self, Dst80287F80* dst);
void fn_80287C68(Src80287F80* self, Dst80287F80* dst);
}

extern "C" {

void fn_80287F44(char* state) {
    float zero = lbl_8055D040;
    volatile float origin[3];

    *(volatile unsigned char*)(state + 0x7C) = 1;
    origin[0] = zero;
    origin[1] = zero;
    origin[2] = zero;
    *(float*)(state + 0x70) = zero;
    *(float*)(state + 0x74) = zero;
    *(float*)(state + 0x78) = zero;
    *(float*)(state + 0x64) = zero;
    *(float*)(state + 0x68) = zero;
    *(float*)(state + 0x6C) = zero;
}

} // extern "C"

namespace nw4r { namespace snd {

void Sound3DActor::at_0x0c(void* p, detail::BasicSound* pSound)
{
    Src80287F80 *self = (Src80287F80 *)p;
    Dst80287F80 *dst = (Dst80287F80 *)pSound;

    dst->unk0 = self->unk64;
    dst->unk4 = self->unk68;
    dst->unk8 = self->unk6c;
    dst->unkc = self->unk70;
    dst->unk10 = self->unk74;
    dst->unk14 = self->unk78;
    dst->unk20 = self->unk60;
}

}} // namespace nw4r::snd

extern "C" {

#pragma dont_inline on
void fn_80287FBC(Src80287F80* self, Dst80287F80* dst)
{
    at_0x0c__Q34nw4r3snd12Sound3DActorFPvPQ44nw4r3snd6detail10BasicSound((Src80287F80*)((unsigned char*)self - 0x54), dst);
}

void fn_80287FC4(Src80287F80* self, Dst80287F80* dst)
{
    fn_80287C68((Src80287F80*)((unsigned char*)self - 0x54), dst);
}
#pragma dont_inline reset

}

