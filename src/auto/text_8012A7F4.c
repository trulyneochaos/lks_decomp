// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class Obj12A7F4 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual int v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual int v13();
    char pad[0x50 - 0x38];
    int unk50;
};

extern "C" void fn_8012A7F4(Obj12A7F4 *self, float *out)
{
    if (self->v4() != 0 && self->v13() != 0 && self->unk50 != 0) {
        out[0] = *(float *)((char *)self + 0x60);
        out[1] = *(float *)((char *)self + 0x70);
        out[2] = *(float *)((char *)self + 0x80);
    } else {
        out[0] = 0.0f;
        out[1] = 0.0f;
        out[2] = 0.0f;
    }
}
