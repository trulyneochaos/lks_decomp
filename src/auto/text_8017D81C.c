// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0(int);
extern int fn_8023E494(void);
extern int fn_8023E528(int);
extern void fn_801703C8(int, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8017D81C(int self, int count) {
    int type, data, value;
    if (count < 2)
        return 0;
    type = fn_8016FEB0(self + 8);
    data = fn_8023E528(fn_8023E494());
    value = -1;
    switch (type) {
    case 0:
        value = *(int *)(data + 0x38);
        break;
    case 1:
        value = *(unsigned short *)(data + 0x3C);
        break;
    case 2:
        value = *(int *)(data + fn_8016FEB0(self + 0x10) * 4 + 0x40);
        break;
    }
    fn_801703C8(self, value);
    return 1;
}
