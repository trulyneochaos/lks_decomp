// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern unsigned long fn_80158654(void);
extern int fn_8015B37C(unsigned long);
extern int fn_8015B384(unsigned long);
extern int fn_8015B38C(unsigned long);
extern int fn_8015CD2C(unsigned long);
extern int fn_8015D09C(unsigned long);
extern int fn_8015D40C(unsigned long);
extern int fn_801703C8(void *, int);
int fn_801B17C4(void *self, int mode)
{
    int result;
    unsigned long state;

    if (mode != 1) {
        return 0;
    }
    result = 0;
    state = fn_80158654();
    if (fn_8015B37C(state)) {
        result = fn_8015CD2C(state);
    }
    if (fn_8015B384(state)) {
        result = fn_8015D09C(state);
    }
    if (fn_8015B38C(state)) {
        result = fn_8015D40C(state);
    }
    fn_801703C8(self, result);
    return 1;
}
