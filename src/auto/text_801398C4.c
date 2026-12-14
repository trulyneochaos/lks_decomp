// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern char lbl_804671BE[];
extern int fn_80153210(void);
extern unsigned char fn_802D7728(void);
extern int sprintf(char *, const char *, ...);
extern int fn_8008B0CC(void *, char *, void **, int *);
extern void fn_80137F58(void *, void *, int);
extern void fn_80137C8C(void *, void *, int);
int fn_801398C4(char *self, void *mgr, int mode)
{
    char buf[96];
    int size = 0;
    void *data = 0;
    int id = fn_80153210();
    sprintf(buf, lbl_804671BE + 0x13C, fn_802D7728(), id);
    if (!fn_8008B0CC(mgr, buf, &data, &size))
        return 0;
    fn_80137F58(self + 0x404, data, mode);
    fn_80137C8C(self + 0x40C, data, mode);
    return 1;
}
