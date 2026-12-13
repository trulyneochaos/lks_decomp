// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int GetInstance__Q34nw4r2ef8ResourceFv(void);
extern unsigned int fn_8037C3C8(int, int);
extern void fn_8037C4F4(int *, int, unsigned int, int);
extern char *fn_80157758(int *);
extern unsigned long strlen(const char *);
extern int fn_80090B34(const char *, const char *, unsigned long);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
char *fn_8015769C(int unused, const char *name) {
    int local[4];
    int h;
    unsigned int n;
    unsigned int i;
    h = GetInstance__Q34nw4r2ef8ResourceFv();
    if (h == 0) {
        return 0;
    }
    n = fn_8037C3C8(h, 0);
    for (i = 0; i < n; i++) {
        char *s;
        fn_8037C4F4(local, h, i, 0);
        if (local[0] != 0 && (s = fn_80157758(local)) != 0) {
            if (fn_80090B34(s, name, strlen(s)) == 0) {
                return s;
            }
        }
    }
    return 0;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
