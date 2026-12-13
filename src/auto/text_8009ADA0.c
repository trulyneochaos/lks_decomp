// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on

class VObj8009ADA0 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14(int);
};

extern "C" char lbl_804995DC[];
extern "C" void fn_8009AAD8(void);
extern "C" void dtor_8004CD58(void);
extern "C" void __construct_array(void *, void *, void *, int, int);
extern "C" void *fn_8009ADA0(char *, int);
void *fn_8009ADA0(char *self, int arg)
{
    *(char **)self = lbl_804995DC;
    __construct_array(self + 4, (void *)fn_8009AAD8, (void *)dtor_8004CD58, 8, 10);
    (*(void (**)(void *))(*(char **)self + 0xc))(self);
    if (arg != 0) {
        (*(void (**)(void *, int))(*(char **)self + 0x14))(self, arg);
    }
    return self;
}
#pragma use_lmw_stmw reset
