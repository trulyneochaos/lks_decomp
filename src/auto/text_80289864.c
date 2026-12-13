// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

class Handler {
public:
    virtual void v0();
    virtual void v1(void *owner, int a, int b, int c, int d);
    virtual int v2(void *owner, int a, int b);
    virtual int v3(void *owner, int a, int b);
};

struct Owner {
    char pad[0x18];
    Handler *handler;
};

extern "C" void detail_UpdateAmbientParam__Q34nw4r3snd14Sound3DManagerFPCvUliPQ34nw4r3snd17SoundAmbientParam(Owner *o, int a, int b, int c, int d) {
    Handler *h = o->handler;
    if (h != 0) {
        h->v1(o, a, b, c, d);
        return;
    }
}

extern "C" int detail_GetAmbientPriority__Q34nw4r3snd14Sound3DManagerFPCvUl(Owner *o, int a, int b) {
    int r = 0;
    Handler *h = o->handler;
    if (h != 0) {
        r = h->v2(o, a, b);
    }
    return r;
}

extern "C" int detail_GetRequiredVoiceOutCount__Q34nw4r3snd14Sound3DManagerFPCvUl(Owner *o, int a, int b) {
    int r = 1;
    Handler *h = o->handler;
    if (h != 0) {
        r = h->v3(o, a, b);
    }
    return r;
}
