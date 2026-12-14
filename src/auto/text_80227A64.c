// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Node_80227A64 {
public:
    virtual void n00();
    virtual void n04();
    virtual void n08();
    virtual void n0C();
    virtual void n10();
    virtual void n14();
    virtual void n18();
    virtual void n1C();
    virtual void n20(int, void *);
    virtual void n24(int, void *);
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
    virtual void nC0();

    char pad0[0xe4];
    int fieldE4;
};
#pragma cplusplus reset

extern void *lbl_80557568;
extern void *fn_80056288(void *);
extern void *fn_80056614(void *, int);
extern void fn_800AEE70(void);
extern void *fn_800B3FB8(void *, int);
extern void *fn_800EC4C8(void *);

#pragma cplusplus on
extern "C" void fn_80227A64(void *arg0, int idx, void *arg2)
{
    Node_80227A64 *o;

    if (idx < 2) {
        o = (Node_80227A64 *)fn_80056288(lbl_80557568);
        if (o != 0) {
            o = (Node_80227A64 *)o->nBC();
            if (o != 0) {
                o->n24(1, arg2);
            }
        }
    } else if (idx < 0x146) {
        o = (Node_80227A64 *)fn_80056614(lbl_80557568, (short)idx);
        if (o != 0) {
            o = (Node_80227A64 *)o->nBC();
            if (o != 0) {
                o->n24(1, arg2);
            }
        }
    } else if (idx < 0x206) {
    } else if (idx < 0x24E) {
        fn_800AEE70();
        o = (Node_80227A64 *)fn_800B3FB8(lbl_80557568, (short)idx);
        if (o != 0) {
            o = (Node_80227A64 *)fn_800EC4C8(o);
            if (o != 0) {
                o = (Node_80227A64 *)o->nBC();
                if (o != 0) {
                    o->n24(1, arg2);
                }
            }
        }
    }
}
#pragma cplusplus reset
