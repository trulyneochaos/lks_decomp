// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80310C74(int *p);
void fn_8005928C(int param_1) {
    int local_8;
    if (*(int *)(param_1 + 0x9c) != 0) {
        local_8 = *(int *)(*(int *)(param_1 + 0x9c) + 0x20);
        fn_80310C74(&local_8);
    }
}
