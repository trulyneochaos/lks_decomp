// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8019D96C(void *);
extern void fn_8004AF20(void *);
extern char lbl_804AD16C[];
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void *fn_8019D914(char *self)
{
    char *entry;
    fn_8019D96C(self);
    entry = self + 0x28c;
    *(char **)self = lbl_804AD16C;
    do {
        fn_8004AF20(entry);
        entry += 0xc;
    } while (entry < self + 0x4e4);
    return self;
}
