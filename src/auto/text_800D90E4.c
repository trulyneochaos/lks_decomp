// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on

struct ActionBase800D90E4 {
    char unk_00[0x20];
};

class Action800D90E4 : public ActionBase800D90E4 {
public:
    virtual void v0();
    virtual int v1(int);
};

extern "C" void fn_800728E4(void *, int, int, int);

extern "C" void fn_800D90E4(char *p, Action800D90E4 *action, int id)
{
    int value;
    *(Action800D90E4 **)(p + 0x48) = action;
    value = action->v1(id);
    fn_800728E4(p + 0x24, value, id, 1);
}
