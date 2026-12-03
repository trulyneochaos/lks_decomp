// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma global_optimizer off
#pragma cplusplus on
extern "C" void fn_8045BE3C(const char *, int, const char *, ...);
extern "C" char lbl_80493080[];
class Cls_803889E4 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual void v11(); virtual void v12();
    virtual void v13(int, unsigned char);
    virtual void v14(); virtual void v15();
    char pad[0xb0];
    unsigned char f_b8;
};

extern "C" void fn_803889E4(Cls_803889E4 *self, int idx, unsigned char value) {
    if ((unsigned)idx >= 0x11) {
        fn_8045BE3C(lbl_80493080, 0x146, lbl_80493080 + 0xe3);
    }
    switch (idx) {
    case 0x10:
        self->f_b8 = value;
        break;
    default:
        self->v13(idx, value);
        break;
    }
}
