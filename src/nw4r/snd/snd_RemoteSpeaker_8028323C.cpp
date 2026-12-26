// snd_RemoteSpeaker_8028323C.cpp: native C++ (nw4r::snd::RemoteSpeaker::EnableOutput).

extern "C" {
extern int WPADControlSpeaker(int, int, void*);
extern void Panic__Q24nw4r2dbFPCciPCce(void*, int, int);
extern char lbl_8047BE08[];
void fn_802836A0(unsigned char*, int);
void fn_802837DC(unsigned char*, int);
void fn_802838F4(void*, int);
#pragma push
void Update__Q34nw4r3snd13RemoteSpeakerFv(unsigned char* p)
{
    int v;

    if (p[5] != 0) {
        return;
    }
    v = *(int*)(p + 0xc);
    if (v != 0) {
        goto done;
    }
    v = *(int*)(p + 0x10);
    *(int*)(p + 0xc) = 0;
    *(int*)(p + 0x10) = 0;
done:
    switch (v) {
    case 0:
        break;
    case 1:
        p[4] = 1;
        p[5] = 1;
        *(int*)(p + 8) = 1;
        WPADControlSpeaker(*(int*)(p + 0x34), 1, (void *)fn_802836A0);
        break;
    case 2:
        p[4] = 1;
        p[5] = 1;
        *(int*)(p + 8) = 3;
        WPADControlSpeaker(*(int*)(p + 0x34), 4, (void *)fn_802837DC);
        break;
    case 3:
        p[4] = 1;
        p[5] = 1;
        *(int*)(p + 8) = 5;
        WPADControlSpeaker(*(int*)(p + 0x34), 0, (void *)fn_802838F4);
        break;
    default:
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047BE08, 0x123, (int)lbl_8047BE08 + 0x16);
        break;
    }
}
#pragma pop
}

namespace nw4r { namespace snd {

class RemoteSpeaker {
public:
    bool EnableOutput(bool enable);
};

}} // namespace nw4r::snd

namespace nw4r { namespace snd {

bool RemoteSpeaker::EnableOutput(bool enable)
{
    unsigned char *p = (unsigned char *)this;

    if (*p == 0) {
        return 0;
    }
    p[2] = enable;
    return 1;
}

}} // namespace nw4r::snd
