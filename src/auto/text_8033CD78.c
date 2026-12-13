// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void fn_8029ED78(void *);
extern void fn_8004AF20(void *);
extern void fn_8033CDF8(void *);
extern void fn_8033CE24(void);
extern void fn_8033CE74(void);
extern void __construct_array(void *, void *, void *, int, int);
extern char lbl_804AFE4C[];

void *fn_8033CD78(char *self) {
    char *p;
    fn_8029ED78(self);
    *(void **)self = lbl_804AFE4C;
    fn_8004AF20(self + 0x7c);
    p = self + 0x90;
    do {
        fn_8033CDF8(p);
        p += 0x20;
    } while (p < self + 0xd30);
    __construct_array(self + 0xd30, (void *)fn_8033CE24, (void *)fn_8033CE74, 0x50, 3);
    return self;
}
