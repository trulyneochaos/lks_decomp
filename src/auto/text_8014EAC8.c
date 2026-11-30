// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern const short lbl_8055AA38;
void fn_8014CC9C(void);
void fn_8014EA80(int);

void fn_8014EAC8(int self, int param_2)
{
    int i;

    for (i = 0; i < 0x144; i++) {
        *(int *)(*(int *)(self + i * 4) + 0xe8) = param_2 + i * 0x1c4;
        *(short *)(*(int *)(*(int *)(self + i * 4) + 0xe8) + 4) = lbl_8055AA38;
        fn_8014CC9C();
    }
    fn_8014EA80(self);
}
