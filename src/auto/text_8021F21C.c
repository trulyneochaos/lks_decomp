// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800F2660(void *, void *);
extern void fn_80072A80(void *);
extern void fn_800728C0(void *);
extern void fn_800728E4(void *, int, int, int);
extern int fn_8006EC2C(void *, void *, void *, void *, void *, int, int);
extern char lbl_804D6FBC[];
int fn_8021F21C(char *self, void *param_2)
{
    int local;
    if (*(int *)(self + 0x44) == 2) {
        fn_800F2660(self + 4, self + 0x20);
        fn_80072A80(self + 0x20);
        fn_800728C0(self + 0x20);
        fn_800728E4(self + 0x20, *(int *)(self + 0x48), *(int *)(self + 0x4c), 1);
    }
    if (fn_8006EC2C(lbl_804D6FBC, param_2, self + 0x20, &local, self, 0, 0) != 0) {
        *(int *)(self + 0x44) = 1;
    }
    return local;
}
