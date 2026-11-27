// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0(void);
extern unsigned long fn_8014C77C(void);
extern void fn_8014CB94(char *self, int v);
#pragma optimize_for_size on
int fn_8017F4FC(int a, int b)
{
    if (b != 1) {
        return 0;
    }
    fn_8014CB94((char *)fn_8014C77C(), fn_8016FEB0() != 0);
    return 1;
}
#pragma optimize_for_size reset
