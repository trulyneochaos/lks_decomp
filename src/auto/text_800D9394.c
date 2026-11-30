// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" {
char *strcpy(char *, const char *);
void fn_800A225C(int);
}
struct Base_800D9394 { char pad[8]; };
class Obj_800D9394 : public Base_800D9394 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual int v5(const char *, int, int);
};
extern "C" Obj_800D9394 *fn_8008B3B8(void);

extern "C" int fn_800D9394(char *self, char *name)
{
    int h = fn_8008B3B8()->v5(name, -1, 0x40);
    *(int *)(self + 0x184) = h;
    if (h != 0) {
        strcpy(self + 0x188, name);
        fn_800A225C(*(int *)(self + 0x184));
        return 1;
    }
    return 0;
}
