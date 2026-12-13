// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
extern char lbl_8049B7F0[];
extern "C" void fn_8007A0A8(void *);
extern "C" void fn_801547F0(void);
extern "C" void dtor_801547FC(void);
extern "C" void __construct_array(void *, void *, void *, int, int);
extern "C" void fn_8023C920(void *);
class Obj800E118C {
public:
    virtual void v0();
    virtual void v1();
    int pad[0x6f - 2];
    char data[1];
};

extern "C" Obj800E118C *fn_800E118C(Obj800E118C *p)
{
    fn_8007A0A8(p);
    *(void **)p = lbl_8049B7F0;
    __construct_array((int *)p + 0x6f, (void *)fn_801547F0, (void *)dtor_801547FC, 0x24, 2);
    fn_8023C920((int *)p + 0x83);
    p->v1();
    return p;
}
