// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class B8 { public: virtual void x0(); virtual void x1(); virtual void x2(); virtual void x3(); };
#pragma cplusplus reset

void fn_80096704(void *);
extern int lbl_80499450[];
extern int lbl_804994E0[];
extern int lbl_80499498[];
void *fn_800974B0(void *self)
{
    void **p;
    p = (void **)((char *)self + 0x48);
    fn_80096704(self);
    *(int **)self = lbl_80499450;
    fn_80096704(p);
    *p = lbl_804994E0;
    ((void (*)(void *))p[3])(p);
    p = (void **)((char *)self + 0x90);
    fn_80096704(p);
    *p = lbl_80499498;
    ((void (*)(void *))p[3])(p);
    ((void (*)(void *))(*(void ***)self)[3])(self);
    return self;
}
