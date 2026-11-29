// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long lbl_80557A28;
void fn_8022C9B4(void)
{
    lbl_80557A28 = 0;
}

unsigned long fn_8022C9C0(void)
{
    return lbl_80557A28;
}

extern void fn_801C66D8(int);
void fn_8022C9C8(int *state, int value)
{
    if (state[0x604] == 0) {
        state[0x604] = value;
        fn_801C66D8(value);
    }
}

