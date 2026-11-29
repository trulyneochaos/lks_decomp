// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void *fn_8013360C(void *self, int *id);
extern int fn_8013A240(void *self);
extern void fn_802B6570(void *object);
int fn_801410CC(void *self, int id)
{
    void *object = fn_8013360C(self, &id);
    if (fn_8013A240(self)) {
        fn_802B6570(object);
    }
    return 0;
}
