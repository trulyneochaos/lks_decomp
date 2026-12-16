// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern int NANDCreate(const char *, unsigned char, unsigned char);
extern int NANDOpen(const char *, void *, unsigned char);
extern int NANDWrite(void *, void *, unsigned int);
extern int NANDClose(void *);
extern void fn_801BF73C(void *, int);
extern void fn_801BF720(void *, int);
extern void fn_801BF710(void *);
#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_801BEEE8(void *p, char *name, void *buf, unsigned int len)
{
    unsigned char info[0x90];
    int result;

    result = NANDCreate(name, 0x30, 0);
    fn_801BF73C(p, result);
    if (result) {
        fn_801BF720(p, 0x10);
        fn_801BF710(p);
        return result;
    }

    result = NANDOpen(name, info, 2);
    fn_801BF73C(p, result);
    if (result) {
        fn_801BF720(p, 0x10);
        fn_801BF710(p);
        return result;
    }

    result = NANDWrite(info, buf, len);
    fn_801BF73C(p, result);
    if (result) {
        fn_801BF720(p, 0x10);
        fn_801BF710(p);
        return result;
    }

    result = NANDClose(info);
    fn_801BF73C(p, result);
    if (result) {
        fn_801BF720(p, 0x10);
        fn_801BF710(p);
        return result;
    }
    return result;
}
