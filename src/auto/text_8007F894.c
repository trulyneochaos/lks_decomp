// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class V8007F894 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual int v14(int);
};
extern "C" int fn_8007C0BC(void *);
extern "C" V8007F894 *fn_8007E62C(void *);
extern "C" int fn_8008774C(void *, int);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" int fn_8007F894(char *self) {
    int r;
    if (fn_8007C0BC(self) == 0) {
        r = 0;
    } else {
        int v = fn_8007E62C(self)->v14(0);
        if (v == 0) {
            r = 0;
        } else {
            r = fn_8008774C(self + 0x98, v);
        }
    }
    return r;
}
#pragma cplusplus reset
