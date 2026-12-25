// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8046361D[];
void fn_800D0BAC(int param_1)
{
    if (*(int *)(param_1 + 0x8c) != 0) {
        Stop__Q44nw4r3snd6detail10BasicSoundFi(*(int *)(param_1 + 0x8c), 5);
    }
    if ((unsigned int)fn_800D0B14(param_1) >= 5) {
        fn_80159A84(fn_80158654(), 0, (int)(lbl_8046361D + 0xbe0), param_1 + 0x8c, 0);
    } else {
        fn_80159A84(fn_80158654(), 0, (int)(lbl_8046361D + 0xbeb), param_1 + 0x8c, 0);
    }
}
