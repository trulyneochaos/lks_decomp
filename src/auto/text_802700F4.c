// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_8016FEB0(void *);
extern void *lbl_80557568;
extern char lbl_80478708[];
extern char *fn_8005631C(void *, int);
extern void OSReport(const char *, ...);
extern void fn_8014CF90(void *, int);
extern void fn_8014CFA8(void *, int);
int fn_802700F4(char *self, int mode)
{
    int y;
    int x;
    int id;
    char *entry;
    void *object;

    if (mode != 3) {
        return 0;
    }
    id = fn_8016FEB0(self);
    x = fn_8016FEB0(self + 8);
    y = fn_8016FEB0(self + 0x10);
    entry = fn_8005631C(lbl_80557568, id);
    if (entry == 0) {
        OSReport(lbl_80478708);
        return 0;
    }
    object = *(void **)(entry + 0x10);
    fn_8014CF90(object, (short)x);
    fn_8014CFA8(object, (short)y);
    return 1;
}
