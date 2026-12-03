// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class B8 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
};

extern "C" void fn_80096704(void *);
extern "C" int lbl_80499450[];
extern "C" int lbl_804994E0[];
extern "C" int lbl_80499498[];

extern "C" void *fn_800974B0(void *self)
{
    B8 *p;
    p = (B8 *)((char *)self + 0x48);
    fn_80096704(self);
    *(int **)self = lbl_80499450;
    fn_80096704(p);
    *(int **)p = lbl_804994E0;
    p->v14();
    p = (B8 *)((char *)self + 0x90);
    fn_80096704(p);
    *(int **)p = lbl_80499498;
    p->v14();
    ((B8 *)self)->v14();
    return self;
}
#pragma cplusplus reset
