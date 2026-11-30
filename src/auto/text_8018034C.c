// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void *fn_8005FE94(int);
extern void fn_80181F70(void *, int, int);
extern void fn_80074104(void *, int);
extern void fn_800742DC(void *);
#pragma use_lmw_stmw on
int fn_8018034C(char *self, signed char a2)
{
    unsigned int base = (unsigned int)fn_8005FE94(0);

    fn_80181F70((void *)(base + 0x32030), 3, a2);
    fn_80074104(self + 0xfc, *(int *)(self + 0xf0));
    fn_800742DC(self + 0xfc);
    return 0;
}
