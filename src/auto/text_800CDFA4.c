// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80557568;
extern void *fn_8005631C(void *, int);
extern int fn_80050844(void *, int);
extern void fn_800504D8(void *);
extern void OSReport(const char *, const char *, int, const char *, ...);
extern char lbl_8046361D[];
extern char lbl_80499E50[];
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_800CDFA4(char *self, int id)
{
    void *object;
    *(int *)(self + 0x20) = id;
    object = fn_8005631C(lbl_80557568, id);
    if (object == 0) {
        OSReport(lbl_8046361D + 0x9e5, lbl_8046361D + 0x3de, 0x2464, lbl_80499E50, *(int *)(self + 0x24), *(int *)(self + 0x20));
    } else if (fn_80050844(object, 3) != 0) {
        fn_800504D8(object);
        OSReport(lbl_8046361D + 0xa2c, lbl_8046361D + 0x3de, 0x2469, lbl_80499E50, *(int *)(self + 0x24), *(int *)(self + 0x20));
    }
}
#pragma optimize_for_size off
#pragma use_lmw_stmw off
