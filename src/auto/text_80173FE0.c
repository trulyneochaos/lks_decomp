// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
struct SubBase { char pad[8]; };
struct Sub : public SubBase {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(void *);
};
struct Game { char pad[0x164c]; Sub s; };
extern "C" void *fn_8016FEB0(void *);
extern "C" Game *fn_80059AB4(void);

extern "C" int fn_80173FE0(void *obj, int event)
{
    if (event != 1) {
        return 0;
    }
    void *r = fn_8016FEB0(obj);
    fn_80059AB4()->s.v4(r);
    return 1;
}
