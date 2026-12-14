// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern int NANDCheck(unsigned int, unsigned int, unsigned int *);
extern char lbl_80472260[];
extern void OSReport(const char *, ...);
extern void fn_801BF938(void *, unsigned int);
extern void fn_801BF710(void *);
extern void fn_801BF720(void *, int);
int fn_801BF580(char *self, unsigned int blocks, unsigned int inodes)
{
    int result = NANDCheck(blocks, inodes, (unsigned int *)(self + 0x3ec));
    OSReport(lbl_80472260 + 0xf4, blocks, inodes, 0x4000);
    if (result == 0) {
        if (*(unsigned int *)(self + 0x3ec)) {
            fn_801BF938(self, *(unsigned int *)(self + 0x3ec));
            fn_801BF710(self);
            return 0;
        }
    } else {
        fn_801BF720(self, 16);
        fn_801BF710(self);
        return 0;
    }
    return 1;
}
