// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

class Object8018F430 {
public:
    virtual void slot08();
    virtual int slot0C(void *owner);
};

struct Owner8018F430 {
    char unk00[0xc];
    unsigned char flag0C;
};

extern "C" int fn_8018F430(Owner8018F430 *self, Object8018F430 *o)
{
    int r;

    if (o != 0) {
        r = o->slot0C(self);
        if (r != 0) {
            self->flag0C = 1;
        }
    } else {
        r = 0;
    }
    return r;
}
