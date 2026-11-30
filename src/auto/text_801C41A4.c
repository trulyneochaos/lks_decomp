// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_804A5C00[];
extern char lbl_804A5D80[];
extern char lbl_804A5D90[];
extern void fn_801C1DFC(void *p);
extern void fn_801C825C(void *p);
extern void fn_8020E944(void *p);
extern void fn_802F28B0(void *p);

#pragma cplusplus on
class Object801C41A4 {
public:
    virtual void slot08();
    virtual void slot0C();
};
extern "C" void* fn_801C41A4(Object801C41A4* p);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void* fn_801C41A4(Object801C41A4* p) {
    fn_801C1DFC(p);
    *(char**)p = lbl_804A5C00;
    *(char**)((char*)p + 0x648) = lbl_804A5D80;
    *(char**)((char*)p + 0xa4c) = lbl_804A5D90;
    fn_801C825C((char*)p + 0xe50);
    fn_8020E944((char*)p + 0xe68);
    fn_802F28B0((char*)p + 0xe88);
    p->slot0C();
    return p;
}
#pragma cplusplus reset
