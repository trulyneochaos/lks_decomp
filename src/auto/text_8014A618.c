// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class VObj {
public:
    virtual void v0();
    virtual void v1();
    virtual short v2();
};
struct Self { char pad[0x28]; VObj *o; char pad2[0x384 - 0x2c]; int f384; };
struct Other { char pad[0x40]; int f40; };
extern "C" void fn_802BE95C(Other *, int);

extern "C" void fn_8014A618(Self *self, Other *other)
{
    if (other == 0) {
        self->f384 = -1;
    } else {
        self->f384 = other->f40;
        short r = self->o->v2();
        fn_802BE95C(other, r);
    }
}
