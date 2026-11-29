// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class C8020E630 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
};

extern "C" char lbl_804A6D58[];

extern "C" void *fn_8020E630(C8020E630 *self)
{
    *(short *)((char *)self + 4) = 0;
    *(void **)self = lbl_804A6D58;
    *(short *)((char *)self + 6) = 0;
    *(void **)((char *)self + 8) = 0;
    self->v18();
    return self;
}
