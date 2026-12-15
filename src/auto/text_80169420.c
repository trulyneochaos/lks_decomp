// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class V80169420 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
};
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8019BAA0();
extern "C" int fn_8019E1EC(char *);
extern "C" void fn_80235570(void *);
extern "C" void fn_80169420(char *self) {
    ((V80169420 *)self)->v10();
    ((V80169420 *)(self + 0xa0))->v10();
    ((V80169420 *)(self + 0xe0))->v10();
    ((V80169420 *)(self + 0x25c))->v10();
    ((V80169420 *)(self + 0x278))->v10();
    ((V80169420 *)(self + 0x1484))->v10();
    ((V80169420 *)(self + 0x2690))->v10();
    ((V80169420 *)(self + 0x56a8))->v10();
    fn_8019BAA0();
    if (fn_8019E1EC(self) == 0) {
        fn_80235570(self + 0x38f0);
    }
    ((V80169420 *)(self + 0x566c))->v10();
    ((V80169420 *)(self + 0x6a24))->v10();
    ((V80169420 *)(self + 0x6a70))->v10();
    ((V80169420 *)(self + 0x6a7c))->v10();
    ((V80169420 *)(self + 0x808c))->v10();
    ((V80169420 *)(self + 0x57b0))->v10();
    fn_8019BAA0();
    if (fn_8019E1EC(self) == 0) {
        ((V80169420 *)(self + 0x80a4))->v10();
        ((V80169420 *)(self + 0x80cc))->v10();
        ((V80169420 *)(self + 0x80dc))->v10();
        ((V80169420 *)(self + 0x80f0))->v10();
        ((V80169420 *)(self + 0x8130))->v10();
    }
}
#pragma cplusplus reset
