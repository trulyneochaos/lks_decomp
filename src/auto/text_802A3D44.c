// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D8578[];
extern void fn_80079EFC(char *p, int x);
extern void fn_80079EBC(char *p, int x);
#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_802A3D44(unsigned char *self)
{
    unsigned char b;

    if (self[0x21] != 0)
        return 1;
    if (self[0x20] != 0)
        return 2;
    b = self[0x18];
    switch (b) {
    case 0:
        self[0x18] = b + 1;
        break;
    case 1:
        fn_80079EFC(lbl_804D8578, 0);
        fn_80079EBC(lbl_804D8578, 0);
        self[0x18] = self[0x18] + 1;
        break;
    case 2:
        if (--*(int *)(self + 0x28) <= 0) {
            fn_80079EFC(lbl_804D8578, 0);
            self[0x18] = 3;
            return 1;
        }
        break;
    }
    return 2;
}
