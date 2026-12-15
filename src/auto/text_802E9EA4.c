// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimize_for_size on
#pragma use_lmw_stmw on

extern int fn_80190C30(void *);
extern void fn_80271F10(void *, int, int, int, int, int, int);
extern void fn_80271B5C(void *, int, int, int, int, int, int);
extern void *fn_80166CB8(int, int);
extern char lbl_804D8578[];
extern int fn_80079CF8(void *, int, int);
extern void fn_8019E060(void);
extern const float lbl_8055E0F4;
extern int lbl_80556950;
extern void fn_80164D88(void *, int, float, int, int);
extern void fn_80272558(void *, int, int);
void fn_802E9EA4(char *self)
{
    int prev = fn_80190C30(self + 0x18);
    void *obj;

    fn_80271F10(self + 0x18, 0, 2, 0, 0, 1, 1);
    if (fn_80190C30(self + 0x18) == 0) {
        fn_80271B5C(self + 0x18, 0, 4, 1, 0, 1, 1);
    } else {
        fn_80271B5C(self + 0x18, 0, 0xa, 1, 0, 1, 1);
    }
    obj = fn_80166CB8(*(int *)(self + 0x78), 0x4b);
    if (fn_80079CF8(lbl_804D8578, 0, 5) != 0) {
        *(int *)(self + 0x10) = 1;
        fn_8019E060();
    }
    if (obj != 0) {
        if (prev != fn_80190C30(self + 0x18)) {
            if (fn_80190C30(self + 0x18) == 0)
                fn_80164D88(obj, 3, lbl_8055E0F4, lbl_80556950, 1);
            else
                fn_80164D88(obj, 2, lbl_8055E0F4, lbl_80556950, 1);
        }
        *(unsigned char *)(self + 0x7c) = 1;
        fn_80272558(self + 0x18, 0, 0);
    }
    if (*(unsigned char *)(self + 0x7c) != 0) {
        if (fn_80190C30(self + 0x18) == 0) {
            if (*(unsigned char *)(self + 0x7d) > 0x14) {
                *(unsigned char *)(self + 0x7d) -= 0x14;
            } else {
                *(unsigned char *)(self + 0x7d) = 0;
            }
        } else {
            int v = *(unsigned char *)(self + 0x7d);
            if (v < 0xeb) {
                *(unsigned char *)(self + 0x7d) = v + 0x14;
            } else {
                *(unsigned char *)(self + 0x7d) = 0xff;
            }
        }
    }
}
