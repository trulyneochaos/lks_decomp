// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
struct Vtbl {
    int unk0;
    int unk4;
    virtual void dtor();
};
struct Obj {
    Vtbl *vt;
    unsigned short pad[6];
    unsigned short a;
    unsigned short b;
};
extern "C" {
#pragma cplusplus off
extern void *fn_800733DC(unsigned long size, void *arg);
extern void *lbl_8049F968;
extern void *lbl_8049F9B4;
void *lbl_805577B8;
#pragma cplusplus on
}
#pragma cplusplus off

#pragma cplusplus on
extern "C" void *fn_80135834(void *arg)
{
    Obj *obj;
    unsigned short *p;
    unsigned short *end;

    if (arg) {
        obj = (Obj *)fn_800733DC(0x30, arg);
        if (obj) {
            p = (unsigned short *)((char *)obj + 4);
            end = (unsigned short *)((char *)obj + 0x14);
            obj->vt = (Vtbl *)lbl_8049F968;
            do {
                *p++ = 0;
            } while (p < end);
            obj->a = 0;
            obj->b = 0;
            obj->vt = (Vtbl *)lbl_8049F9B4;
        }
        lbl_805577B8 = obj;
        if (obj)
            obj->vt->dtor();
    }
    return lbl_805577B8;
}
