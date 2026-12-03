// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_8016FEB0(char*);
extern void* fn_80158654(void);
extern void fn_8015B5E4(void*, int, int, int);
int fn_801B28E0(char* args, int count) {
    int id;
    int slot;
    if (count < 1) {
        return 0;
    }
    id = fn_8016FEB0(args);
    slot = -1;
    if (count >= 2) {
        slot = fn_8016FEB0(args + 8);
    }
    if (slot == -1) {
        fn_8015B5E4(fn_80158654(), id, 0, 0);
        fn_8015B5E4(fn_80158654(), id, 1, 0);
    } else {
        fn_8015B5E4(fn_80158654(), id, slot, 0);
    }
    return 1;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
