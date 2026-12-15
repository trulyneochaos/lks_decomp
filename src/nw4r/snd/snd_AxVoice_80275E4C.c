#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef s32 BOOL;

typedef struct {
    int unk_0x00;
    unsigned int flags;
    char pad[0x14 - 8];
    int state;
} Obj_80275E4C;

static const char lbl_80479B70[0x47] = "";
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { unsigned short v, pad; } HalfPad;
typedef struct { unsigned short v[8]; } Half8;
typedef struct { short l, r; } MixPair;
typedef struct { short f0, f2, f4, f6, f8, fA, fC, fE; } RemoteMixParam;
extern void fn_802772E4(void *, void *);
// nw4r::snd::detail::AxVoice::SetRmtMix(const nw4r::snd::detail::AxVoice::RemoteMixParam&)
void SetRmtMix__Q44nw4r3snd6detail7AxVoiceFRCQ54nw4r3snd6detail7AxVoice14RemoteMixParam(void *a, unsigned short *p) {
    unsigned short a0, a1, a2, a3, a4, a5, a6, a7;
    int i;
    for (i = 0; i < 8; i++)
        ;

    a0 = p[0];
    a1 = p[1];
    a2 = p[2];
    a3 = p[3];
    a4 = p[4];
    a5 = p[5];
    a6 = p[6];
    a7 = p[7];
    {
        unsigned short t[16];
        t[0] = a0; t[1] = 0; t[2] = a1; t[3] = 0;
        t[4] = a2; t[5] = 0; t[6] = a3; t[7] = 0;
        t[8] = a4; t[9] = 0; t[10] = a5; t[11] = 0;
        t[12] = a6; t[13] = 0; t[14] = a7; t[15] = 0;
        fn_802772E4(a, t);
    }
}
#pragma pop
