// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class B8 { public: virtual void x0(); virtual void x1(); virtual void x2(); virtual void x3(); };
void *fn_800974B0(void *self);
#pragma cplusplus reset
void fn_80096704(void *);
extern int lbl_80499450[];
extern int lbl_804994E0[];
extern int lbl_80499498[];
#pragma cplusplus on
void *fn_800974B0(void *self)
{
    B8 *p;
    p = (B8 *)((char *)self + 0x48);
    fn_80096704(self);
    *(int **)self = lbl_80499450;
    fn_80096704(p);
    *(int **)p = lbl_804994E0;
    p->x3();
    p = (B8 *)((char *)self + 0x90);
    fn_80096704(p);
    *(int **)p = lbl_80499498;
    p->x3();
    ((B8 *)self)->x3();
    return self;
}
#pragma cplusplus reset
