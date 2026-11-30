// Code of main that had no source file yet: decomp.wtf gave it this one.
#pragma cplusplus on

class Object8004C1DC {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
};

// split_file divides it into the game's real files (file_status shows its range).

extern "C" void fn_8004C1DC(int p)
{
    Object8004C1DC *o = *(Object8004C1DC **)(p + 0x3f0);
    if (o != 0) {
        o->slot0C();
    }
}

void fn_8004C1FC(int p)
{
    void *o = *(void **)(p + 0x3f0);
    if (o != 0) {
        (*(void (**)(void *))(*(char **)o + 0x10))(o);
    }
}

