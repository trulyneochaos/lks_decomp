// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class C8009B458 {
public:
    virtual void v08();
    virtual int v0C();
};

extern "C" int fn_8009B348(int);
extern "C" int fn_8009B458(C8009B458 *obj, int flag)
{
    int result;
    int value;

    if (flag == 0) {
        return 0;
    }
    result = 0;
    value = obj->v0C();
    if (value != 0) {
        result = fn_8009B348(value);
    }
    return result;
}
