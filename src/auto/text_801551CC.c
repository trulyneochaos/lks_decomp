// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    float x;
    float y;
    float z;
} Vec3;

extern float fn_8007235C(float);

#pragma cplusplus on

class Poly551CC {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1C(void *arg);
};

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801551CC(char *self, void *arg)
{
    if (*(unsigned char *)(self + 0x88) != 0) {
        Vec3 local;
        local = *(Vec3 *)arg;
        local.y = fn_8007235C(local.y + *(float *)(self + 0x80));
        (*(Poly551CC **)(self + 0x8c))->slot1C(&local);
    } else {
        (*(Poly551CC **)(self + 0x8c))->slot1C(arg);
    }
}
#pragma cplusplus reset
