// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char lbl_80498C6C[];
extern char lbl_80498C50[];
extern char lbl_80498C44[];
extern char lbl_80556A04;
extern void fn_8045BE3C(void*, int, void*, void*, void*, ...);
extern int fn_802F925C(int*, int);
extern int fn_8033064C(int*, int*);
void fn_802F96A8(int* self, int* other) {
    int a;
    int b;
    int* pa = &a;
    int c = *self;
    a = *other;
    if (c == 0) {
        fn_8045BE3C(lbl_80498C6C, 0x27, lbl_80498C50, lbl_80498C44, &lbl_80556A04);
    }
    b = fn_802F925C(self, *(int*)(*self + 0x10));
    fn_8033064C(&b, pa);
}
