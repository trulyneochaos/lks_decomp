// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_8004EF2C(int);
extern void* fn_80207C74(void);
extern int fn_802088E0(void*, int);
extern void* fn_8018E808(void);
extern int fn_8018EE98(void*, short);
extern int fn_8018E518(int, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8004EA54(int id, int arg) {
    int a = fn_8004EF2C(id);
    int b = fn_802088E0(fn_80207C74(), a);
    int c = fn_8018EE98(fn_8018E808(), (short)b);
    if (c != 0) {
        return fn_8018E518(c, arg);
    }
    return 0;
}
