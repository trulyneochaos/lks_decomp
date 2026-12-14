#pragma cplusplus on
union Vec { struct { float x, y, z; }; unsigned int words[3]; };
struct Unk80143614 {
    virtual void unk8();
    virtual void unkc();
    virtual void unk10();
    virtual void unk14(Vec *);
    virtual void unk18(Vec *);
    virtual void unk1c();
    virtual void unk20();
    virtual void unk24();
    virtual void unk28();
    virtual void unk2c();
    virtual void unk30();
    virtual void unk34();
    virtual void unk38();
    virtual void unk3c();
    virtual void unk40();
    virtual void unk44();
    virtual void unk48();
    virtual void unk4c();
    virtual void unk50();
    virtual void unk54();
    virtual void unk58();
    virtual void unk5c();
    virtual void unk60();
    virtual void unk64();
    virtual void unk68();
    virtual void unk6c();
    virtual void unk70();
    virtual void unk74();
    virtual void unk78();
    virtual void unk7c();
    virtual void unk80();
    virtual void unk84();
    virtual void unk88();
    virtual char *unk8c();
    virtual void unk90(Vec *, float);
};
extern "C" {
    int fn_80143614(void *, int);
    int fn_801336B4(void *, int *);
    Unk80143614 *fn_80056614(void *, short);
    extern void *lbl_80557568;
    extern const float lbl_8055A8C0, lbl_8055A898, lbl_8055A8C4, lbl_8055A8B8;
    void fn_800E7670(void *);
    void fn_8004CCE0(Vec *, float, float, float);
    void *fn_800651A8();
    int fn_8006799C(void *, Vec *, void *);
    void fn_8004BDB4(void *, void *);
}

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80143614(void *self, int args)
{
    short id = fn_801336B4(self, &args);
    Unk80143614 *obj = fn_80056614(lbl_80557568, id);
    if (obj) {
        Vec pos, copy, dir;
        char *state = obj->unk8c();
        obj->unk18(&pos);
        fn_800E7670(state);
        *(float *)(state + 0x4c) = lbl_8055A8C0;
        if (pos.y > lbl_8055A898)
            *(float *)(state + 0x4c) = lbl_8055A8C4;
        copy = pos;
        fn_8004CCE0(&dir, lbl_8055A898, lbl_8055A8B8, lbl_8055A898);
        if (fn_8006799C(fn_800651A8(), &copy, state)) {
            state[0x84] = 1;
            fn_8004BDB4(state + 0xa0, state + 0x24);
            fn_8004BDB4(&pos, state + 0xa0);
            fn_8004BDB4(&dir, state + 0xac);
        } else {
            pos.y = lbl_8055A898;
        }
        obj->unk14(&pos);
        obj->unk90(&dir, pos.y);
    }
    return 0;
}
