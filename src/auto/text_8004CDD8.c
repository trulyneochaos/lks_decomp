// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8007C188(void *);
extern int fn_8018B8EC(void *, void **, void *);
extern void fn_8018BFF0(void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8004CDD8(char *self)
{
    void *entry = fn_8007C188(*(void **)(self + 0x28));
    int result = fn_8018B8EC(self + 0x2c, &entry, self + 4);
    fn_8018BFF0(self + 0x2c);
    return result;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
