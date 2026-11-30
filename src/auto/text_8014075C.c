// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_801336B4(void *, int *);
extern int fn_8005FE94(int);
extern void fn_80181F70(int, int, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8014075C(void *self, int key)
{
    int a = fn_801336B4(self, &key);
    int b = fn_801336B4(self, &key);
    int c = fn_8005FE94(0);
    fn_80181F70(c + 0x32030, a, (char)b);
    return 0;
}
