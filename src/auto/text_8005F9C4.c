// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_800728C0(void *object);
void fn_8005F9C4(void *object) {
    char *data = object;
    *(int *)(data + 0x38) = 0;
    *(int *)(data + 0x24) = 0;
    *(int *)(data + 0x28) = 0;
    data[0x2c] = 0;
    *(int *)(data + 0x30) = 0;
    fn_800728C0(object);
    data[0x34] = 0;
}
