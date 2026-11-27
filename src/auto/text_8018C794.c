// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0(void *p);
extern unsigned long fn_8017FA20(void);
extern int fn_80180A94(void *p);
extern void fn_8018C5A8(unsigned long id);
extern void fn_80180A34(void *p, int v);
int fn_8018C794(void *p)
{
    int v = fn_8016FEB0(p);
    fn_8018C5A8(fn_80180A94((void *)fn_8017FA20()));
    fn_80180A34((void *)fn_8017FA20(), v);
    return 1;
}
