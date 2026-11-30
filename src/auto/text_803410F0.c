// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on

struct Base803410F0 { char pad[0x20]; };
class VObj803410F0 : public Base803410F0 {
public:
    virtual void v08(); virtual int v0C(int);
};

extern "C" char lbl_804E6EA4[];
extern "C" void fn_800728C0(void *);
extern "C" void fn_8016672C(void *);
extern "C" void fn_800728E4(void *, int, int, int);
extern "C" void fn_800730CC(void *);
extern "C" void fn_80166734(void);

extern "C" void fn_803410F0(char *self) {
    int r;

    fn_800728C0(lbl_804E6EA4);
    fn_8016672C(lbl_804E6EA4);
    r = ((VObj803410F0 *)self)->v0C(0x41000);
    fn_800728E4(lbl_804E6EA4, r, 0x41000, 2);
    fn_800730CC(lbl_804E6EA4);
    fn_80166734();
}
