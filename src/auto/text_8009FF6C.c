// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class V4 {
public:
    virtual void v08(); virtual void v0C(); virtual unsigned int v10();
};
#pragma cplusplus reset

typedef unsigned int (*GetFn)(void *);
unsigned int fn_8009FF6C(int *self)
{
    int *o = (int *)self[1];
    unsigned int t;
    if (o != 0)
        t = ((GetFn *)*(int **)o)[0x10 / 4](o);
    else
        t = 0;
    if (t >= 6) {
        o = (int *)self[1];
        if (o != 0)
            t = ((GetFn *)*(int **)o)[0x10 / 4](o);
        else
            t = 0;
        if (t <= 10)
            return (unsigned int)self[1];
    }
    return 0;
}
