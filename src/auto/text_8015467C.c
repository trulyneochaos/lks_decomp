// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80555B18[4];
extern char lbl_805556B0[4];
extern void *__dynamic_cast(void *, int, const char *, const char *, int);
extern void fn_8018267C(void *, int);
extern void fn_801826E8(void *, void *);
int fn_8015467C(char *self, void *arg)
{
    void *result = __dynamic_cast(*(void **)(self + 0x8c), 0, lbl_80555B18, lbl_805556B0, 0);
    if (result == 0)
        return 0;
    fn_8018267C(result, 1);
    fn_801826E8(result, arg);
    return 1;
}
