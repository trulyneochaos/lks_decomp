#pragma cplusplus on

class Sub801538CC {
public:
    virtual void v08();
    virtual void v0C();
};

struct Holder801538CC {
    Sub801538CC **items;
};

extern int lbl_80555B10;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" void fn_801538CC(Holder801538CC *self)
{
    Sub801538CC **p = self->items;
    for (int i = 0; i < lbl_80555B10; i++, p++) {
        if (*p != 0) {
            (*p)->v0C();
        }
    }
}
