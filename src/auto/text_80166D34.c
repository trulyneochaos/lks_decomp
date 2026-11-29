// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
struct Iface_80166D34 {
    virtual void v0();
    virtual int v1(int id, void* arg, int z);
};
struct Own_80166D34 {
    int pad;
    Iface_80166D34 sub;
};

extern "C" int fn_80166D34(Own_80166D34* self, void* arg)
{
    int r = 0;
    int v = self->sub.v1(0x74696d67, arg, 0);
    if (v != 0) {
        r = v;
    }
    return r;
}
