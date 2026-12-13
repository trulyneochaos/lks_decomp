// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int OSIsThreadTerminated();
int fn_803A3210();
int fn_800611C0();
void fn_80061B5C();
int fn_801C13F0(int self)
{
    if (*(unsigned char *)(self + 0xa0) == 0) {
        if (OSIsThreadTerminated(*(int *)(self + 0x78)) != 0) {
            if (fn_803A3210() == 0) {
                *(int *)(self + 0x80) = 2;
            }
        }
    } else {
        if (fn_803A3210() == 0) {
            *(int *)(self + 0x80) = 2;
        }
    }
    if (*(int *)(self + 0x80) == 2) {
        fn_80061B5C(fn_800611C0(), *(int *)(self + 0x90), 0x3b6, 0x11);
        return 1;
    }
    return 0;
}
