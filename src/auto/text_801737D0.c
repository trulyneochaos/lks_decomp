// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0(void *);
extern void fn_8006678C(int);
extern void fn_801813B0(void *, void *);
extern unsigned long fn_800651A8(void);
extern void fn_80066820(unsigned long, void *);
int fn_801737D0(void *self, int type)
{
    int position[3];

    if (type == 1) {
        fn_8006678C((short)fn_8016FEB0(self));
    } else if (type == 3) {
        fn_801813B0(self, position);
        fn_80066820(fn_800651A8(), position);
    }
    return 1;
}
