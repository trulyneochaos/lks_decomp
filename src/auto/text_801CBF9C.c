// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern unsigned long fn_801571A4(void);
extern int fn_80157A24(unsigned long manager, void *key);
extern int fn_801CC000(unsigned long manager, int index, int a, int b);

int fn_801CBF9C(unsigned long manager, void *key, int a, int b)
{
    int index = fn_80157A24(fn_801571A4(), key);

    if (index < 0) {
        return -1;
    }
    return fn_801CC000(manager, index, a, b);
}
