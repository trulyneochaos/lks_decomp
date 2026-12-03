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

struct Unk800733DC_Call {
    virtual int vcall(int, Unk800733DC_Obj*);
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
    Unk800733DC_Tbl* tbl;
    int (*fn)(Unk800733DC_Obj*, int);
    if (obj->unk0 == 1) {
        tbl = *(Unk800733DC_Tbl **)((char *)obj + 0x20);
        fn = tbl->func;
        return fn(obj, a);
    }
    if (obj->unk0 == 2) {
        tbl = *(Unk800733DC_Tbl **)((char *)obj + 0x20);
        fn = tbl->func;
        return fn(obj, a);
    }
    return 0;
}

