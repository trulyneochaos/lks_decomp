// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_804A5168[];
extern void* fn_801906A0(void* p);
extern void* fn_801905C8(void* p);
extern void fn_8004AF20(void* p);

#pragma cplusplus on

class Object801AB9FC {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
};

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void* fn_801AB9FC(Object801AB9FC* p) {
    fn_801906A0(p);
    *(char**)p = lbl_804A5168;
    fn_801905C8((char*)p + 0x1278);
    fn_8004AF20((char*)p + 0x12c8);
    fn_8004AF20((char*)p + 0x12d4);
    p->slot10();
    return p;
}
#pragma cplusplus reset
