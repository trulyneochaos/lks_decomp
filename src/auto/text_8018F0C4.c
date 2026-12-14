// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Obj_8018F0C4 {
public:
    virtual void v8();
    virtual void vc();
    virtual void v10();
    virtual char *v14(int b, char *p);
};
#pragma cplusplus reset

#pragma cplusplus on
extern "C" int fn_8018F0C4(Obj_8018F0C4 *self, int b)
{
    char *p;
    if (!b)
        return 0;
    self->v10();
    p = *(char **)((char *)self + 8);
    while (p < *(char **)((char *)self + 0x10)) {
        if (*p == '@') {
            p = self->v14(b, p + 1);
            if (!p)
                break;
        } else {
            p++;
        }
    }
    *(char *)(b + 0xC) = 1;
    return 1;
}
#pragma cplusplus reset
