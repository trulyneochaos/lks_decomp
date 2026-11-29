// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void fn_8004AF20(void*);
extern void* memset(void*, int, unsigned long);

void *fn_80190610(char *self) {
    char *entry = self + 0xd0;
    do {
        fn_8004AF20(entry);
        entry += 0xc;
    } while (entry < self + 0x1e4);
    memset(self, 0, 4);
    return self;
}
