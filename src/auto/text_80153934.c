// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
class Obj3934 {
public:
    virtual void unk08();
    virtual void unk0C();
    virtual short unk10();
    virtual void unk14();
    virtual void unk18();
    virtual void unk1C();
    virtual void unk20();
    virtual void unk24();
    virtual short unk28();
    char pad[8];
    short unkC;
};
struct Manager3934 {
    Obj3934 **items;
    char *pool;
};
extern "C" {
extern short lbl_8055AA38;
extern void *lbl_80557800;
short fn_80153D5C(Manager3934 *, int, int);
void *fn_800733DC(unsigned long, void *);
void fn_8007347C(void *, void *);
void fn_80154E20(Obj3934 *, short, Obj3934 *, short, short);
void *fn_8014E8E0(void *, short);
void fn_8014CF60(void *, short);
}
