// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class Node_27868 {
public:
    virtual void n00();
    virtual void n04();
    virtual void n08();
    virtual void n0C();
    virtual void n10();
    virtual void n14();
    virtual void n18();
    virtual void n1C();
    virtual void n20();
    virtual void n24();
    virtual void n28();
    virtual void n2C();
    virtual void n30();
    virtual void n34(int, void *);
    virtual void n38();
    virtual void n3C(void *, void *);
    virtual void n40();
    virtual void n44();
    virtual void n48();
    virtual void n4C();
    virtual void n50();
    virtual void n54();
    virtual void n58();
    virtual void n5C();
    virtual void n60();
    virtual void n64();
    virtual void n68();
    virtual void n6C();
    virtual void n70();
    virtual void n74();
    virtual void n78();
    virtual void n7C();
    virtual void n80();
    virtual void n84();
    virtual void n88();
    virtual void n8C();
    virtual void n90();
    virtual void n94();
    virtual void n98();
    virtual void n9C();
    virtual void nA0();
    virtual void nA4();
    virtual void nA8();
    virtual void nAC();
    virtual void nB0();
    virtual void nB4();
    virtual void nB8();
    virtual void *nBC();

    char pad0[0xe4];
    int fieldE4;
};
#pragma cplusplus reset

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
    virtual void v34(int, void *);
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
    virtual void *vBC();

    char pad0[0xe4];
    virtual void vB0();
    virtual void vB4();
    virtual void vB8();
    virtual void *vB0b();
    virtual void vB4b();
    virtual void vB8b();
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
extern void fn_800AEE70(void);
extern void *fn_800B3FB8(void *, int);
extern void *fn_800EC4C8(void *);

#pragma cplusplus on
extern "C" void fn_80227868(void *arg0, int idx, void *arg2)
{
    void *o = 0;

    if (idx < 2) {
        fn_8005369C(lbl_80557568);
        o = fn_80056288(lbl_80557568);
        if (o == 0) {
            return;
        }
        o = ((Cls_80227806 *)o)->vBC();
    } else if (idx < 0x146) {
        fn_8005369C(lbl_80557568);
        o = fn_80056614(lbl_80557568, (short)idx);
        if (o == 0) {
            return;
        }
        o = ((Cls_80227806 *)o)->vBC();
    } else if (idx < 0x206) {
        fn_8017FA20();
        fn_80182810();
        return;
    } else if (idx < 0x24E) {
        fn_800AEE70();
        o = fn_800B3FB8(lbl_80557568, (short)idx);
        if (o == 0) {
            return;
        }
        o = fn_800EC4C8(o);
        if (o == 0) {
            return;
        }
        o = ((Cls_80227806 *)o)->vBC();
        if (o == 0) {
            return;
        }
    }
    ((Cls_80227806 *)arg2)->v34(((Cls_80227806 *)arg0)->fieldE4, o);
}
#pragma cplusplus reset
