// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_801B587C(void *self);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_801B5834(void *self, int state) {
    unsigned char *object = self;

    if (object[0xcc] == 1 && state == 0) {
        fn_801B587C(self);
    }
    object[0xcc] = state;
}
