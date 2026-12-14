// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern void *fn_8009FF6C(void *);
extern void *fn_8009FF08(void *);
extern int fn_80160A90(void *, void *);
extern signed char fn_80105028(void *);
extern unsigned int fn_801014CC(void *, int);
int fn_80160988(void *self, void *arg) {
    if (!arg) return 0;
    if (fn_8009FF6C(arg)) {
        if (!fn_80160A90(self, fn_8009FF6C(arg))) return 0;
    } else if (fn_8009FF08(arg)) {
        void *obj = fn_8009FF08(arg);
        switch (fn_80105028(obj)) {
        case 1:
        case 3:
            if (fn_801014CC(obj, 0) < 1) return 0;
            break;
        case 2:
        case 6:
        case 7:
        case 8:
            if (fn_801014CC(obj, 0) < 1) return 0;
            break;
        default:
            return 0;
        }
    }
    return 1;
}
