// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801063B0(void *);
extern char *fn_80106DE8(void *);
extern char lbl_804658E4[];
extern void OSReport(const char *, ...);
extern void fn_8020C7B0(void *, void *);
int fn_801032E0(char *self, void *arg)
{
    char *obj;
    if (!fn_801063B0(self + 0xc))
        return 0;
    obj = fn_80106DE8(self + 0xc);
    if (!obj)
        OSReport(lbl_804658E4 + 7, fn_80106DE8(self + 0xc) ? *(int *)(fn_80106DE8(self + 0xc) + 4) : 0);
    fn_8020C7B0(obj, arg);
    return 1;
}
