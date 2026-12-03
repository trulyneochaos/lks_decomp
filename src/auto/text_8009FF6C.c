// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class V4 {
public:
    virtual void v08(); virtual void v0C(); virtual unsigned int v10();
};
#pragma cplusplus reset

typedef unsigned int (*GetFn)(void *);
#pragma cplusplus on
extern "C" V4 *fn_8009FF6C(char *self)
{
    unsigned int t;
    V4 *o = *(V4 **)(self + 4);
    t = o ? o->v10() : 0;
    if (t >= 6) {
        o = *(V4 **)(self + 4);
        t = o ? o->v10() : 0;
        if (t <= 10)
            return *(V4 **)(self + 4);
    }
    return 0;
}
#pragma cplusplus reset
