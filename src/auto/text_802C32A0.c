// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
class V802C32A0 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual int v30();
    char pad[0x15];
    unsigned char t;
};

extern "C" unsigned int fn_802B695C(void *);

extern "C" int fn_802C32A0(V802C32A0 *o, unsigned int *cnt) {
    if (o->t == 0x32 && o->v30() == 2 && *cnt == fn_802B695C((char *)o + 0x20)) {
        cnt[1] = cnt[1] + 1;
        return 1;
    }
    return 0;
}
