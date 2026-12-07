// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct Unk800733DC_Obj;

struct Unk800733DC_Tbl {
    unsigned char pad[0xc];
    int (*func)(Unk800733DC_Obj*, int);
};

struct Unk800733DC_Obj {
    unsigned char unk0;
    unsigned char pad[0x1f];
    Unk800733DC_Tbl* tbl;
};

struct Unk800733DC_CallBase {
    unsigned char type;
    unsigned char pad[0x1f];
};

struct Unk800733DC_Call : Unk800733DC_CallBase {
    virtual void reserved() = 0;
    virtual int vcall(int) = 0;
};

extern "C" int fn_800733C4(void)
{
    return 0x0;
}

void operator delete(void *) throw()
{
}

extern "C" int fn_800733D0(void)
{
    return 0x0;
}

extern "C" void dtor_800733D8(void)
{
}

extern "C" int fn_800733DC(int a, Unk800733DC_Obj* obj)
{
    Unk800733DC_Call* c = (Unk800733DC_Call *)obj;
    if (obj->unk0 == 1) {
        return c->vcall(a);
    }
    if (obj->unk0 == 2) {
        return c->vcall(a);
    }
    return 0;
}

extern "C" int fn_8007342C(int a, Unk800733DC_Obj* obj)
{
    Unk800733DC_Call* c = (Unk800733DC_Call *)obj;
    if (obj->unk0 == 1) {
        return c->vcall(a);
    }
    if (obj->unk0 == 2) {
        return c->vcall(a);
    }
    return 0;
}

