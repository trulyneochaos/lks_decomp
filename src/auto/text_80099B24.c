#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80499590[];
extern char lbl_80497300[];
void fn_80083F70(void *);
void fn_80099B8C(void *);
char *fn_80099B24(char *p) {
    *(int *)(p + 8) = 0;
    *(int *)(p + 4) = 0;
    *(char **)p = lbl_80499590;
    fn_80083F70(p + 0x10);
    *(short *)(p + 0x3c) = 0;
    *(char **)(p + 0x38) = lbl_80497300;
    *(int *)(p + 0x44) = 0;
    fn_80099B8C(p);
    return p;
}
