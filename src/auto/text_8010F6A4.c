// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
struct Base8010F6A4 { char pad[0x20]; };
class V8010F6A4 : public Base8010F6A4 {
public:
    virtual void v1(); virtual void *v2(int);
};
extern "C" void fn_8010BF1C(void *, void *, int);
extern unsigned short lbl_8055A284;
extern unsigned short lbl_8055A286;

extern "C" void fn_8010F6A4(int *self, V8010F6A4 *o, int idx)
{
    unsigned short tbl[2];
    int n;
    tbl[0] = lbl_8055A284;
    tbl[1] = lbl_8055A286;
    *self = idx;
    n = tbl[idx] << 10;
    fn_8010BF1C(self + 1, o->v2(n), n);
}
