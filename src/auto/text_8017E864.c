// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

class C8017E864 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20(int);
};

extern "C" int fn_8016FEB0(void);
extern "C" int fn_8019BAA0(void);
extern "C" void *fn_8019E388(int, int);
extern "C" int fn_8017E864(void)
{
    int level = fn_8016FEB0();
    int t = fn_8019BAA0();
    if (t != 0) {
        C8017E864 *obj = (C8017E864 *)fn_8019E388(t, level);
        if (obj != 0) {
            obj->v20(1);
        }
    }
    return 1;
}
