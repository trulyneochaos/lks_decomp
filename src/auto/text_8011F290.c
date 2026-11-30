#pragma cplusplus on
// Code of main that had no source file yet: decomp.wtf gave it this one.
struct Pad8 { char pad[8]; };
class V8011F290 : public Pad8 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(int);
};
// split_file divides it into the game's real files (file_status shows its range).

extern "C" void fn_800503F8(int);
extern "C" char *fn_80059AB4(void);
extern "C" void fn_8011F290(char *self) {
    if (*(int *)(self + 0x10) != 0) {
        unsigned short f = *(unsigned short *)(self + 0x60c);
        if (f & 4) {
            *(unsigned short *)(self + 0x60c) = (f | 2) & 0xfffe;
        }
        fn_800503F8(*(int *)(self + 0x10));
        *(char *)(self + 0x3a8) = 0;
        V8011F290 *o = (V8011F290 *)(fn_80059AB4() + 0x164c);
        o->v4(*(int *)(self + 0x3ac));
    }
}
