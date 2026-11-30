// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class V {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4();
};
extern "C" V *fn_8022BCB0(void);
extern "C" V *fn_8022C9C0(void);

extern "C" int fn_80177C44(int param_1, int param_2)
{
    if (param_2 != 0) return 0;
    if (fn_8022BCB0() != 0) fn_8022BCB0()->v4();
    if (fn_8022C9C0() != 0) fn_8022C9C0()->v4();
    return 1;
}
