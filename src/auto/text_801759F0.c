// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short fn_8016FEB0(void);
extern void *fn_80186BE4(void);
extern int *fn_801870AC(void *, int);
extern void fn_801813B0(void *, void *);
#pragma use_lmw_stmw on
int fn_801759F0(char *self, int msg) {
    char buf[16];
    int *p;
    short id;
    if (msg != 4) return 0;
    id = fn_8016FEB0();
    p = fn_801870AC(fn_80186BE4(), id);
    if (p == 0) return 0;
    fn_801813B0(self + 8, buf);
    (*(void (**)(int *, void *))(*(char **)p + 0x44))(p, buf);
    return 1;
}
#pragma use_lmw_stmw on
