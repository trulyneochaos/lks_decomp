// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
struct Base803411B4 { char pad[0x20]; };
class Obj803411B4 : public Base803411B4 {
public:
    virtual void v0();
    virtual void *v1(unsigned long n);
};
extern void *lbl_80557C70;
struct Tail803411B4 { unsigned char b_e4; char pad[3]; int w_e8; };
extern "C" void fn_800721F4(void *a, void *b, unsigned long c);
extern "C" void fn_80341230(void *self, void *obj);

extern "C" int fn_803411B4(unsigned char *self, Obj803411B4 *obj, void *src, unsigned long n)
{
    void *h;
    Tail803411B4 *t;
    *(void **)self = obj;
    h = obj->v1(n);
    lbl_80557C70 = h;
    fn_800721F4(h, src, n);
    t = (Tail803411B4 *)(self + 0xe4);
    t->b_e4 = 0;
    t->w_e8 = 0;
    fn_80341230(self, obj);
    return 1;
}
