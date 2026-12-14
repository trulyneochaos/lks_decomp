// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class Cls_80227806 {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void *v2C();
    virtual void v30();
    virtual void v34(void *, int);
    virtual void v38();
    virtual void v3C(void *, void *);
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8();
    virtual void *vBC();

    char pad0[0xe4];
    int fieldE4;
};
#pragma cplusplus reset

extern void *lbl_80557568;
extern char lbl_80557568_raw[];
extern void fn_8005369C(void *);
extern void *fn_80056288(void *);
extern void *fn_80056614(void *, int);
extern void fn_8017FA20(void);
extern void *fn_80182810(void);
extern void *fn_800AEE70(void);
extern void *fn_800B3FB8(void *, int);
extern void *fn_800EC4C8(void *);

#pragma cplusplus on
extern "C" void fn_80227868(void *arg0, int idx, void *arg2)
{
    void *o = 0;

    if (idx < 2) {
        fn_8005369C(lbl_80557568);
        o = fn_80056288(lbl_80557568);
        if (o != 0) {
            o = ((Cls_80227806 *)o)->v2C();
        }
    } else if (idx < 0x146) {
        fn_8005369C(lbl_80557568);
        o = fn_80056614(lbl_80557568, (short)idx);
        if (o != 0) {
            o = ((Cls_80227806 *)o)->v2C();
        }
    } else if (idx < 0x206) {
        fn_8017FA20();
        fn_80182810();
    } else if (idx < 0x24E) {
        fn_800AEE70();
        o = fn_800B3FB8(lbl_80557568, (short)idx);
        if (o == 0) {
            goto done;
        }
        o = fn_800EC4C8(o);
        if (o == 0) {
            goto done;
        }
        o = ((Cls_80227806 *)o)->v2C();
    }
done:
    if (o != 0) {
        ((Cls_80227806 *)arg2)->v3C(arg0, o);
    }
}
#pragma cplusplus reset
