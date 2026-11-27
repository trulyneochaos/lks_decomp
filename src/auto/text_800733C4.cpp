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

extern "C" int fn_800733C4(void)
{
    return 0x0;
}

extern "C" int fn_800733D0(void)
{
    return 0x0;
}

