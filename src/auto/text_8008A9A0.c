// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma optimize_for_size on
class Cls_8008A9A0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};
extern "C" char lbl_804D6FBC[];
extern "C" void fn_8006E97C(void *a, int b);
extern "C" char *fn_8008AA1C(char *p);
extern "C" void fn_80072A80(void *p);
extern "C" void fn_8008FD4C(void *p);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8008A9A0(char *p)
{
    char *obj;
    char *q;
    fn_8006E97C(lbl_804D6FBC, 1);
    *(char **)(p + 4) = *(char **)p;
    for (;;) {
        obj = fn_8008AA1C(p);
        if (obj == 0)
            break;
        ((Cls_8008A9A0 *)obj)->v1();
    }
    q = p + 0x48;
    *(char **)(p + 4) = 0;
    fn_80072A80(q);
    fn_8008FD4C(p);
}
#pragma cplusplus reset
