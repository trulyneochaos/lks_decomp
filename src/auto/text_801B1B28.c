// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" {
int fn_8016FEB0(void *);
float fn_8016F998(void *);
char *fn_80059AB4(void);
}
class Obj_801B1B28 {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(float);
};
extern "C" Obj_801B1B28 *fn_8008FB58(void *, int);

extern "C" int fn_801B1B28(void *self)
{
    int id = fn_8016FEB0(self);
    float f = fn_8016F998((char *)self + 8);
    Obj_801B1B28 *o = fn_8008FB58(fn_80059AB4() + 0x1684, id);
    if (o != 0) {
        o->v11(f);
    }
    return 1;
}
