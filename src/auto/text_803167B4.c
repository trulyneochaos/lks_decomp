// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char TYPE_NAME__Q34nw4r3g3d12ScnMdlSimple[];
class Q803167B4 {
public:
    virtual int v1(void *);
};

extern "C" Q803167B4 *fn_803167B4(Q803167B4 *o)
{
    int ok = 0;
    void *tmp;
    if (o != 0) {
        tmp = TYPE_NAME__Q34nw4r3g3d12ScnMdlSimple;
        if (o->v1(&tmp) != 0) {
            ok = 1;
        }
    }
    if (ok) {
        return o;
    }
    return 0;
}
