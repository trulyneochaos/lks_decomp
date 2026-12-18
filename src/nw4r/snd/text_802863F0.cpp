// nw4r/snd/text_802863F0.cpp: native C++.

namespace nw4r { namespace snd { namespace detail {
class LfoParam {
public:
    void Init();
};
}}}

extern "C" {
extern char lbl_804A9800[];
void fn_80286590(char*);
}

extern "C" void* fn_802863F0(char* self)
{
    self[5] = 0;
    *(void**)self = lbl_804A9800;
    ((nw4r::snd::detail::LfoParam*)(self + 0x8c))->Init();
    *(unsigned char*)(self + 0xa4) = 0;
    *(unsigned char*)(self + 0xa5) = 0;
    *(unsigned short*)(self + 0xa6) = 0;
    *(unsigned short*)(self + 0xa8) = 0;
    *(unsigned char*)(self + 0xaa) = 0;
    *(unsigned char*)(self + 0xab) = 0;
    *(unsigned short*)(self + 0xac) = 0;
    *(unsigned short*)(self + 0xae) = 0;
    *(unsigned char*)(self + 0xb0) = 0;
    *(unsigned char*)(self + 0xb1) = 0;
    *(unsigned short*)(self + 0xb2) = 0;
    *(unsigned short*)(self + 0xb4) = 0;
    *(unsigned int*)(self + 0xec) = 0;
    *(unsigned int*)(self + 0xf0) = 0;
    fn_80286590(self);
    return self;
}
