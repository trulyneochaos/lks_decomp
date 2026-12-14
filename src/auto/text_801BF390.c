// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern char *strcpy(char *, const char *);
extern int NANDOpen(const char *, void *, unsigned char);
extern int NANDGetLength(void *, unsigned int *);
extern int NANDClose(void *);
extern int fn_801BF63C(void *);
extern void fn_801BF73C(void *, int);
extern void fn_801BF720(void *, int);
int fn_801BF390(char *p, const char *path, unsigned int *length)
{
    int result;
    if (!fn_801BF63C(p))
        return 0;
    strcpy(p + 0x3f8, path);
    result = NANDOpen(p + 0x3f8, p + 0x360, 1);
    fn_801BF73C(p, result);
    if (result) {
        if (result != -12)
            fn_801BF720(p, 16);
        return result;
    }
    result = NANDGetLength(p + 0x360, length);
    fn_801BF73C(p, result);
    if (result) {
        fn_801BF720(p, 16);
        return result;
    }
    result = NANDClose(p + 0x360);
    fn_801BF73C(p, result);
    if (result) {
        fn_801BF720(p, 16);
        return result;
    }
    return result;
}
