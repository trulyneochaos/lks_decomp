// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80126714(void *p);
void fn_8009A450(void *p, int arg);
void fn_800F65F8(void *p, int arg);
void fn_8010A688(int param_1, int param_2)
{
    if (*(int *)(param_1 + 0x54) != 0) {
        fn_80126714((void *)(param_1 + 0x1a0));
        fn_8009A450((void *)(param_1 + 0x198), param_2);
        fn_800F65F8((void *)(param_1 + 0x100), param_2);
    }
}
