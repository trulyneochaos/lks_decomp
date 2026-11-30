// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80099334(void);
extern void *fn_8014C77C(void);
extern void fn_8014CB54(void *, int, int);
extern void fn_8005EDF4(int);
void fn_8005EEC8(char *self)
{
    unsigned char *p;

    if (*(unsigned char *)(self + 0x11) != 0) {
        p = (unsigned char *)fn_80099334();
        p[0x10] = 1;
    } else {
        p = (unsigned char *)fn_80099334();
        p[0x10] = 0;
    }
    if (fn_8014C77C() != 0) {
        fn_8014CB54(fn_8014C77C(), 1, *(unsigned char *)(self + 0x10));
    }
    *(int *)(self + 0x84) = *(int *)(self + 0x18);
    fn_8005EDF4(0);
}
