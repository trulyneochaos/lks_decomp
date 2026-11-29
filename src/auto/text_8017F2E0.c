// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0(void *p);
extern char *fn_80169180(void);
extern void fn_80169964(void *state, int value);
int fn_8017F2E0(void *p, int event)
{
    int value;
    char *state;

    if (event != 1) {
        return 0;
    }

    value = fn_8016FEB0(p);
    state = fn_80169180();
    if (state != 0) {
        fn_80169964(state, value);
    }
    return 1;
}
