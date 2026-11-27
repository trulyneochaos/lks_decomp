// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_804A6E50[];
extern void* fn_801906A0(void* p);
extern void* fn_801905C8(void* p);
extern void fn_8004AF20(void* p);

#pragma cplusplus on

class Object80212F00 {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
};

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void* fn_80212F00(Object80212F00* p) {
    fn_801906A0(p);
    *(char**)p = lbl_804A6E50;
    fn_801905C8((char*)p + 0x1278);
    fn_8004AF20((char*)p + 0x12c8);
    fn_8004AF20((char*)p + 0x12d4);
    p->slot10();
    return p;
}
#pragma cplusplus reset
