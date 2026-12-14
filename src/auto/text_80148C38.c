// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern int fn_80132A94(unsigned int);
extern void fn_80148B90(void *);
extern void fn_80148E04(void *);
extern void fn_80149350(void *);
void fn_80148C38(unsigned int *self)
{
    int state, done;
    if ((self[9] & 2) == 2)
        return;
    state = fn_80132A94(self[13]);
    done = 0;
    if (state == 2) {
        fn_80148B90(self);
        if ((self[9] & 1) == 1)
            fn_80148E04(self);
        else
            done = 1;
    } else if (state == 0) {
        done = 1;
    } else if (state == -1) {
        fn_80148B90(self);
        done = 1;
    }
    if (done)
        fn_80149350(self);
}
