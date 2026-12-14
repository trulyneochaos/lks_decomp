// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#pragma use_lmw_stmw on
extern char lbl_80470CEC[];
extern "C" int fn_801A6D30(void *obj)
{
    class Obj_801A6D30;
    Obj_801A6D30 *self = (Obj_801A6D30 *)obj;
    int *idx = (int *)((char *)obj + 0x10);
    typedef void (Obj_801A6D30::*Handler)();
    Handler handlers[5];
    Handler *src = (Handler *)lbl_80470CEC;

    for (int i = 0; i < 5; i++)
        handlers[i] = src[i];
    (self->*handlers[*idx])();
    return *idx;
}
