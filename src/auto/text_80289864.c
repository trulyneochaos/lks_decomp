// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

class Handler {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int v3(void *owner, int a, int b);
};

struct Owner {
    char pad[0x18];
    Handler *handler;
};

extern "C" int fn_802898E8(Owner *o, int a, int b) {
    if (o->handler == 0) {
        return 1;
    }
    return o->handler->v3(o, a, b);
}
