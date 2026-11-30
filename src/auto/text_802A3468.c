// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Cls_802A3468 {
public:
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual int v03(int a);
};
extern "C" int fn_80059AB4();
extern "C" Cls_802A3468 *fn_8008FEC8(int p, int i);
extern "C" int fn_802A3468() {
    if (fn_80059AB4() != 0) {
        Cls_802A3468 *o = fn_8008FEC8(fn_80059AB4() + 0x1614, 0x8b);
        if (o != 0) {
            return o->v03(0);
        } else {
            return 2;
        }
    } else {
        return 2;
    }
}
#pragma cplusplus reset
