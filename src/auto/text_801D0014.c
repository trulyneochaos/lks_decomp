// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class O {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(char *);
};
extern "C" void OSReport(const char *, ...);
extern "C" void fn_80181410(void *, char *);
extern char lbl_80472FC8[];
extern O *lbl_8055797C;

extern "C" int fn_801D0014(void *self)
{
    char buf[16];
    if (lbl_8055797C) {
        lbl_8055797C->v16(buf);
    } else {
        OSReport(lbl_80472FC8 + 0x4a);
    }
    fn_80181410(self, buf);
    return 1;
}
