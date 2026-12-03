// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int *lbl_80557568;
extern void *fn_800AEE70(void);
extern int fn_80054484(int *a);
extern int fn_800544B4(int *a, unsigned int i);
extern void fn_800544D0(int *a);
extern void fn_800B4F74(void *a, int b, int c);
extern void fn_800B449C(void *a, int b);

int fn_8026FBEC(int arg1, int arg2) {
    void *handle;
    int item;
    unsigned int i;
    if (arg2 != 0) {
        return 0;
    }
    handle = fn_800AEE70();
    for (i = 0; i < (unsigned int)fn_80054484(lbl_80557568); i++) {
        item = fn_800544B4(lbl_80557568, i);
        fn_800B4F74(handle, item, -1);
        fn_800B449C(handle, item);
    }
    fn_800544D0(lbl_80557568);
    return 1;
}
