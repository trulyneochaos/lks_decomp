// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void *fn_8013360C(void *self, int *id);
extern int fn_8013A240(void *self);
extern int fn_80139E98(void *self);
extern void fn_802C3EE0(void *buf);
extern void fn_802C52B4(void *buf, int v, void *w);
extern void fn_802C4BBC(void *buf, int v);
extern void dtor_8004B708(void *buf, int v);
#pragma use_lmw_stmw on
int fn_80141120(void *self, int id)
{
    char buf[0x13C];
    void *w = fn_8013360C(self, &id);
    if (fn_8013A240(self)) {
        int v;
        fn_802C3EE0(buf);
        v = fn_80139E98(self);
        fn_802C52B4(buf, (short)v, w);
        fn_802C4BBC(buf, 0);
        dtor_8004B708(buf, -1);
    }
    return 0;
}
