// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80169180(void);
extern void fn_80190C38(void);
extern void fn_80217194(void *);
extern void fn_802175B4(void *);
extern void fn_80217714(void *);
extern void fn_80217830(void *);
extern void fn_8021794C(void *);
extern void fn_80217A3C(void *);
extern void fn_80216E7C(void *);
void fn_802170E0(char *self)
{
    fn_80169180();
    fn_80190C38();
    switch (*(int *)(self + 0x126c)) {
    case 0:
        fn_80217194(self);
        break;
    case 1:
        fn_802175B4(self);
        break;
    case 2:
        fn_80217714(self);
        break;
    case 3:
        fn_80217830(self);
        break;
    case 4:
        fn_8021794C(self);
        break;
    case 5:
        fn_80217A3C(self);
        break;
    }
    fn_80216E7C(self);
}
