// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_8055BAB8;
extern float lbl_8055BABC;
extern float lbl_8055BAC0;
extern char lbl_804D846C[];
extern char lbl_804D8578[];
extern unsigned int fn_80072160(char *self, float value);
extern int fn_80079CF8(void *self, int index, int button);

static int sel_801C0F30(void)
{
    return fn_80079CF8(lbl_804D8578, 0, 4) != 0
        || fn_80079CF8(lbl_804D8578, 0, 5) != 0
        || fn_80079CF8(lbl_804D8578, 0, 7) != 0
        || fn_80079CF8(lbl_804D8578, 0, 8) != 0
        || fn_80079CF8(lbl_804D8578, 0, 0xc) != 0
        || fn_80079CF8(lbl_804D8578, 0, 0xb) != 0
        || fn_80079CF8(lbl_804D8578, 0, 6) != 0
        || fn_80079CF8(lbl_804D8578, 0, 9) != 0
        || fn_80079CF8(lbl_804D8578, 0, 0) != 0
        || fn_80079CF8(lbl_804D8578, 0, 1) != 0
        || fn_80079CF8(lbl_804D8578, 0, 3) != 0
        || fn_80079CF8(lbl_804D8578, 0, 2) != 0;
}
#pragma use_lmw_stmw on
int fn_801C0F30(unsigned char *self)
{
    unsigned int t1, t2, t3;
    int result;

    t1 = fn_80072160(lbl_804D846C, lbl_8055BAB8);
    t2 = fn_80072160(lbl_804D846C, lbl_8055BABC);
    t3 = fn_80072160(lbl_804D846C, lbl_8055BAC0);
    if (*(unsigned int *)(self + 0x74) < t3) {
        goto tail;
    }
    if (fn_80079CF8(lbl_804D8578, 0, 4) != 0
        || fn_80079CF8(lbl_804D8578, 0, 5) != 0
        || fn_80079CF8(lbl_804D8578, 0, 7) != 0
        || fn_80079CF8(lbl_804D8578, 0, 8) != 0
        || fn_80079CF8(lbl_804D8578, 0, 0xc) != 0
        || fn_80079CF8(lbl_804D8578, 0, 0xb) != 0
        || fn_80079CF8(lbl_804D8578, 0, 6) != 0
        || fn_80079CF8(lbl_804D8578, 0, 9) != 0
        || fn_80079CF8(lbl_804D8578, 0, 0) != 0
        || fn_80079CF8(lbl_804D8578, 0, 1) != 0
        || fn_80079CF8(lbl_804D8578, 0, 3) != 0
        || fn_80079CF8(lbl_804D8578, 0, 2) != 0) {
        result = 1;
    } else {
        result = 0;
    }
    if (result != 0 || !(*(unsigned int *)(self + 0x74) < t1)) {
        *(int *)(self + 0x18) = 4;
        *(int *)(self + 0x70) = 0;
        return 0;
    }
tail:
    if (!(*(unsigned int *)(self + 0x70) < t2)) {
        *(int *)(self + 0x18) = 3;
        *(int *)(self + 0x68) = *(int *)(self + 0x64);
        *(int *)(self + 0x70) = 0;
        *(unsigned char *)(self + 0x98) = *(unsigned char *)(self + 0x98) + 1;
    }
    return 0;
}
