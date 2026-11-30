#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_8016FEB0(void* p);
extern void* fn_8019BAA0(void);
extern void* fn_8019E3F0(void* a, void* b);
extern void fn_8029EF68(void* a, void* b, void* c);
int fn_8017EE1C(void* self, int mode)
{
    void* a;
    void* b;
    void* c;
    void* obj;
    void* r;

    if (mode > 3) {
        return 0;
    }
    a = fn_8016FEB0(self);
    b = fn_8016FEB0((char*)self + 8);
    c = fn_8016FEB0((char*)self + 0x10);
    obj = fn_8019BAA0();
    r = fn_8019E3F0(obj, a);
    if (r != 0) {
        fn_8029EF68(r, b, c);
    }
    return 1;
}
