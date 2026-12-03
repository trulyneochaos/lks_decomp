// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class IBase800F4780 {
public:
    virtual void v0(char *, int);
    virtual void v1(char *, int);
    virtual void v2(char *, int);
    virtual void v3(char *, int);
    virtual void v4(char *, int);
    virtual void v5(char *, int);
};
class Obj800F4780 {
public:
    char pad00[0x20];
    IBase800F4780 *unk20;
};
#pragma cplusplus reset
void fn_8010FE64(char *);
void fn_80104200(char *, int, int, int);
void fn_801008B0(char *);
void fn_801006EC(char *);
void fn_800F4DD8(char *);
void fn_8009A864(char *);
int fn_80072C98(char *);
void fn_80072A80(char *);

#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_800F4780(char *self, char *arg)
{
    int r;
    void (*fn)(char *, int);

    *(int *)(self + 0x5a8) = 0;
    *(int *)(self + 0x5ac) = -1;
    *(int *)(self + 0x5b0) = -1;
    fn_8010FE64(self + 0x1054);
    fn_80104200(self + 0x5d8, 0, 0, 0);
    fn_801008B0(self + 0x5d8);
    fn_801006EC(self + 0x5d8);
    fn_800F4DD8(self);
    fn_8009A864(self + 0x102c);
    r = fn_80072C98(self + 0x5b4);
    fn_80072A80(self + 0x5b4);
    if (arg != 0) {
        fn = *(void (**)(char *, int))(*(char **)(arg + 0x20) + 0x14);
        fn(arg, r);
    }
}
