// nw4r/snd/snd_Sound3DEngine.cpp: native C++.

namespace nw4r { namespace db {
void Panic(const char* file, int line, const char* msg, ...);
}}

extern "C" {
extern char lbl_8047CBE0[];
}

typedef struct Sound3DParam {
    char pad[0x18];
    unsigned int field_0x18;
    unsigned char decayCurve;
    unsigned char decayRatio;
    unsigned char field_0x1E;
} Sound3DParam;
