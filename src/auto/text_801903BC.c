// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma global_optimizer off
void fn_801903BC(char *self)
{
    char *p;
    if (*(unsigned int *)(self + 8) == 3) {
        *(int *)(self + 8) = 4;
        fn_800F7C40(self + 0x10);
        fn_8018FBB4(self);
        p = (char *)fn_800611C0();
        p[0xa4] = 1;
    } else if (*(unsigned int *)(self + 8) == 5) {
        *(int *)(self + 8) = 4;
        fn_800F7C40(self + 0x10);
        fn_8018FBB4(self);
        p = (char *)fn_800611C0();
        p[0xa4] = 1;
    }
}
#pragma global_optimizer reset
