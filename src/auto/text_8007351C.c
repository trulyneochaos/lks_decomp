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

#pragma optimize_for_size off
extern "C" void fn_8007351C(void* arg, Unk8007347C* obj) throw() {
    if (obj->type == 1) obj->vf3(arg);
    if (obj->type == 2) obj->vf3(arg);
}
