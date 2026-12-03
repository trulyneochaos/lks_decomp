// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80163E9C();
extern void fn_80164FF4(int, int);
extern void OSReport(const char *, ...);
int fn_80164F58(int *self, int arg2, int arg3)
{
    int *obj;
    int res;

    obj = (int *)fn_80163E9C(self[4]);
    res = (*(int (**)(int *, int, int))(*(char **)obj + 0x3c))(obj, arg3, 1);
    if (res != 0) {
        fn_80164FF4(res, arg2);
    } else {
        OSReport((const char *)0x1122b, (const char *)0x11031, 0x206,
                 (const char *)0x804A2556, arg3, self[5], self[0x2a]);
    }
    return res != 0;
}
