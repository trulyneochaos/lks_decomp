// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern void fn_8033B664(void *);
extern void fn_8033B6F4(void *);
void *fn_8033B6A4(void *self) {
    char *end = (char *)self + 0x4a4;
    char *entry = (char *)self + 0x414;
    do {
        fn_8033B664(entry);
        entry += 8;
    } while (entry < end);
    fn_8033B6F4(self);
    return self;
}
