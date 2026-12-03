// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
extern void fn_8007BBFC(void *);
extern void fn_8009B084(void *, void *);
extern void fn_8007C800(void *, void *);

void fn_800D92DC(char *self, void *a, int b)
{
    char buf[0x28];
    void **vt;
    fn_8007BBFC(buf);
    fn_8009B084(a, buf);
    *(char **)(buf + 0x14) = self + 0x24;
    *(int *)(buf + 0x18) = 2;
    buf[0x10] = 0;
    *(int *)(buf + 0x20) = b;
    vt = *(void ***)(self + 0x4c);
    ((void (*)(char *))vt[3])(self + 0x4c);
    fn_8007C800(self + 0x4c, buf);
    vt = *(void ***)(self + 0x4c);
    ((void (*)(char *, int))vt[0x13])(self + 0x4c, 0);
    vt = *(void ***)(self + 0x4c);
    ((void (*)(char *, int))vt[0x14])(self + 0x4c, 0);
}
