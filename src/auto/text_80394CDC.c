// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on

class VObj80394CDC {
public:
    virtual void v08(); virtual void v0C();
};

extern char lbl_804B2280[];
extern "C" void dtor_8029EDD0(void *, int);
extern "C" void __dl__FPv(void *);

extern "C" char *fn_80394CDC(char *p, int flag)
{
    if (p != 0) {
        *(void **)p = lbl_804B2280;
        ((VObj80394CDC *)p)->v0C();
        dtor_8029EDD0(p, 0);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
