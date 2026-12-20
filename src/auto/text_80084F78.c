// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

class Unk8007347C {
public:
    unsigned char type;
    char pad[0x1f];
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void* arg);
};

extern "C" void fn_8007351C(void*, Unk8007347C*) throw();
extern "C" void Destroy__Q34nw4r3g3d6G3dObjFv(void*);

extern "C" void fn_80084F78(void* self, void* arg)
{
    void** p = (void**)self;
    void* v;

    if (arg != 0) {
        if (p[5] == p[7]) {
            v = p[5];
            if (v != 0)
                fn_8007351C(v, (Unk8007347C*)arg);
        } else {
            v = p[5];
            if (v != 0)
                fn_8007351C(v, (Unk8007347C*)arg);
            v = p[7];
            if (v != 0)
                fn_8007351C(v, (Unk8007347C*)arg);
        }
    }
    v = p[6];
    p[5] = 0;
    p[7] = 0;
    if (v != 0) {
        Destroy__Q34nw4r3g3d6G3dObjFv(v);
        p[6] = 0;
    }
}
