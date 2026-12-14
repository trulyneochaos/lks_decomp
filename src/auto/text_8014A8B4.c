// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
struct CLifeSimObject {
    void *vtable;
    unsigned short mZero[10];
    unsigned short pad[10];
    virtual void dummy();
};
extern "C" {
#pragma cplusplus off
extern void *fn_800733DC(int, void *);
extern char lbl_80467796[];
extern int OSReport(const char *, ...);
extern void *lbl_8049F968;
extern void *lbl_804A1158;
extern void *lbl_805577E0;
#pragma cplusplus on
}
#pragma cplusplus off

#pragma cplusplus on
extern "C" CLifeSimObject *fn_8014A8B4(void *arg);
#pragma cplusplus on
CLifeSimObject *fn_8014A8B4(void *arg)
{
    CLifeSimObject *obj;
    int i;

    obj = (CLifeSimObject *)fn_800733DC(0xa6c, arg);
    if (obj) {
        obj->vtable = &lbl_8049F968;
        for (i = 0; i < 5; i++)
            obj->pad[i] = 0;
        obj->pad[5] = 0;
        obj->pad[6] = 0;
        obj->pad[7] = 0;
        obj->pad[8] = 0;
        obj->pad[9] = 0;
        obj->vtable = &lbl_804A1158;
    }
    lbl_805577E0 = obj;
    if (obj)
        obj->dummy();
    OSReport("sizeof(CLifeSimObject):%d\n", 0x3b0);
    return (CLifeSimObject *)lbl_805577E0;
}
