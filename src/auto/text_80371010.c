// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049123C[];
extern void fn_8045BE3C(char *file, int line, const char *msg, ...);
extern unsigned short fn_8037D650(void *list, void **out, unsigned short count);

typedef struct Entry80371010 {
    void *vtable;
    void *unk_04;
    void *unk_08;
    void *unk_0c;
    void *unk_10;
    void *unk_14;
    void *unk_18;
    void *unk_1c;
} Entry80371010;

#pragma cplusplus on
class Obj80371010 {
public:
    void *unk_00;
    void *unk_04;
    void *unk_08;
    void *unk_0c;
    void *unk_10;
    void *unk_14;
    void *unk_18;
    void *unk_1c;
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
};
#pragma cplusplus on
extern "C" void fn_80371010(void *self)
{
    void *entries[0x200];
    unsigned short count;
    unsigned short i;

    if (*(unsigned int *)((char *)self + 0x20) & 0x200) {
        return;
    }
    if (*(unsigned short *)((char *)self + 0xc8) >= 0x200) {
        fn_8045BE3C(lbl_8049123C, 0x3c2, lbl_8049123C + 0xf);
    }
    count = fn_8037D650((char *)self + 0xc0, entries, *(unsigned short *)((char *)self + 0xc8));
    for (i = 0; i < count; i++) {
        Obj80371010 *o = (Obj80371010 *)entries[i];
        o->v06();
    }
}
#pragma cplusplus reset
